/* 1401f1620 | Ghidra decompilation */

void FUN_1401f1620(longlong param_1,float *param_2,float *param_3)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = FUN_1450ab0f0(*(undefined4 *)(param_1 + 0x9c));
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) != 0)) {
    fVar2 = (float)FUN_1401f16a0();
    *param_2 = fVar2;
    *param_3 = fVar2 + 4.0;
  }
  return;
}

