/* 1403b52d0 | Ghidra decompilation */

void FUN_1403b52d0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  float fVar2;
  undefined4 auStack_2c [7];
  
  lVar1 = param_1[2];
  if ((code *)*param_1 != FUN_14523dbb0) {
                    /* WARNING: Could not recover jumptable at 0x0001403b52e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)();
    return;
  }
  fVar2 = *(float *)(param_2 + 0x20);
  if (*(float *)(lVar1 + 0x800) <= fVar2) {
    FUN_1403b4d70(*(undefined8 *)(param_2 + 8),auStack_2c);
    *(undefined4 *)(lVar1 + 0x7fc) = auStack_2c[0];
    *(float *)(lVar1 + 0x800) = fVar2;
  }
  return;
}

