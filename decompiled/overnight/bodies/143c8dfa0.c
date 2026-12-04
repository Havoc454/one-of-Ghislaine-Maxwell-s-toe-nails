/* 143c8dfa0 | Ghidra decompilation */

void FUN_143c8dfa0(longlong param_1)

{
  longlong lStack_28;
  longlong *plStack_20;
  code *pcStack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  *(undefined1 *)(param_1 + 0x6eac) = 1;
  lStack_28 = *(longlong *)(param_1 + 0x1db8);
  if (lStack_28 == 0) {
    return;
  }
  *(undefined1 *)(lStack_28 + 0x1fc) = 1;
  plStack_20 = &lStack_28;
  pcStack_18 = FUN_1430a0280;
  pcStack_10 = FUN_1401167b0;
  pcStack_8 = NoOp_140004380;
  FUN_1402e5b80(4);
  return;
}

