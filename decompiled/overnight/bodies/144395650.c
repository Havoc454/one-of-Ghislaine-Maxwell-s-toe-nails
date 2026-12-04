/* 144395650 | Ghidra decompilation */

void FUN_144395650(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = lRam0000000149ab13a0;
  if (lRam0000000149ab13a0 != 0) {
    FUN_14591efb0(lRam0000000149ab13a0);
    FreeGameMemory(lVar2,0x38);
  }
  lRam0000000149ab13a0 = 0;
  FUN_145c12440(param_2);
  FUN_140cb9ac0(param_2 + 4);
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 6) = 0;
  lVar2 = *(longlong *)(param_2 + 2);
  uVar1 = param_2[1];
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_144fb0750(*(undefined8 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar3);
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

