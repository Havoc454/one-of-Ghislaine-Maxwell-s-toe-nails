/* 142a959d0 | Ghidra decompilation */

void FUN_142a959d0(undefined8 param_1,undefined1 *param_2)

{
  longlong lVar1;
  
  if (param_2 != (undefined1 *)0x0) {
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    lVar1 = 0x2a;
    *param_2 = 1;
    do {
      *(undefined8 *)(param_2 + lVar1 + -10) = 0;
      *(undefined4 *)(param_2 + lVar1 + -2) = 0;
      param_2[lVar1 + -0x12] = 1;
      lVar1 = lVar1 + 0x18;
    } while (lVar1 != 0x1aa);
    *(undefined4 *)(param_2 + 0x198) = 0;
  }
  return;
}

