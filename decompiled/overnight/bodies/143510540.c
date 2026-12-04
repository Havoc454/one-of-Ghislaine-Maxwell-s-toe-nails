/* 143510540 | Ghidra decompilation */

void FUN_143510540(longlong *param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar3 = *param_1;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar3 + 0x7358);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  uVar5 = iVar2 + 1;
  if (uVar5 < *(uint *)(lVar3 + 0x2b4)) {
    uVar6 = CONCAT71((int7)((ulonglong)param_2 >> 8),(char)lVar4) & 0xffffffff;
    do {
      if (*(longlong *)(*(longlong *)(lVar3 + 0x2c0) + 0x20 + (ulonglong)uVar5 * 0x60) == 0) {
        FUN_143510550(lVar3,lVar3 + 0x78,uVar6,
                      *(longlong *)(lVar3 + 0x2c0) + (ulonglong)uVar5 * 0x60);
      }
      else {
        FUN_141453290(lVar3,lVar3 + 0x78,uVar6);
      }
      LOCK();
      piVar1 = (int *)(lVar3 + 0x7358);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      uVar5 = iVar2 + 1;
    } while (uVar5 < *(uint *)(lVar3 + 0x2b4));
  }
  return;
}

