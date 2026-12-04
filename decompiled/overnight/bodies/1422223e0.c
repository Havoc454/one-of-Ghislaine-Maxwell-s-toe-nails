/* 1422223e0 | Ghidra decompilation */

void FUN_1422223e0(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + 0xc);
  if (lVar2 != 0) {
    FUN_1457b58d0(lVar2);
    FreeGameMemory(lVar2,0x70);
  }
  FUN_1457b5240(param_2 + 0xe);
  FUN_1457b5190(param_2 + 8);
  FUN_1457b50a0(param_2 + 4);
  lVar2 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar1 = (ulonglong)(uint)param_2[1] << 6;
    do {
      FUN_1457b51f0(lVar2);
      lVar2 = lVar2 + 0x40;
      lVar1 = lVar1 + -0x40;
    } while (lVar1 != 0);
    lVar2 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

