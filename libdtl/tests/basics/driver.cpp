#include <string>
#include <vector>

#include <dtl/dtl.hpp>

#undef NDEBUG
#include <cassert>

int main ()
{
  using namespace std;

  typedef char                      elem;
  typedef string                    sequence;
  typedef dtl::Diff<elem, sequence> diff;

  sequence a ("abc");
  sequence b ("abd");

  diff d (a, b);
  d.compose ();

  assert (d.getEditDistance () == 2);
  assert (d.getLcsVec () == vector<elem> ({'a', 'b'}));

  auto ses (d.getSes ().getSequence ());
  assert (ses.size () == 4); // a, b, -c, +d

  sequence lcs;
  for (const auto& p: ses)
  {
    if (p.second.type == dtl::SES_COMMON)
      lcs.push_back (p.first);
  }
  assert (lcs == "ab");
}
