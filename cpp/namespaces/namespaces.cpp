
namespace ContosoData {
class ObjectManager {
public:
  void DoSomething() {}
};
void Func(ObjectManager) {}
} // namespace ContosoData

void foo() {
  using ContosoData::ObjectManager;
  ObjectManager mgr2;
  mgr2.DoSomething();
}

void bar() {
  using namespace ContosoData;
  ObjectManager mgr3;
  mgr3.DoSomething();
}

int main(int argc, char *argv[]) {
  ContosoData::ObjectManager mgr;
  mgr.DoSomething();
  return 0;
}
