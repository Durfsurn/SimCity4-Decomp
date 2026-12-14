struct G265Q_00473180 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G265H_00473180 { G265Q_00473180* a; G265Q_00473180* b; void F(); };
#pragma code_seg(".text$00473180")
void G265H_00473180::F() { G265Q_00473180* p = *(G265Q_00473180* *)&b; if (p) p->Rel(); G265Q_00473180* q = *(G265Q_00473180* *)&a; if (q) q->Rel(); }
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/_unsorted/GM265_00473180_M.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/game/_unsorted/GM265_00473180_M.cpp)
