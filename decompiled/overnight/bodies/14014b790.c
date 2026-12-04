/* 14014b790 | Ghidra decompilation */

void FUN_14014b790(longlong *param_1)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar8;
  int iVar7;
  ulonglong uVar9;
  
  param_1 = (longlong *)*param_1;
  uVar3 = *(ushort *)((longlong)param_1 + 0x1e);
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  LOCK();
  puVar1 = (uint *)((longlong)param_1 + 0x24);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + (uint)uVar3;
  UNLOCK();
  while (uVar2 < uVar4) {
    uVar8 = uVar2 + uVar3;
    if (uVar4 <= uVar2 + uVar3) {
      uVar8 = uVar4;
    }
    iVar7 = uVar8 - uVar2;
    if (uVar2 <= uVar8 && iVar7 != 0) {
      lVar5 = *param_1;
      uVar9 = (ulonglong)uVar2;
      do {
        lVar6 = *(longlong *)
                 (*(longlong *)(lVar5 + 0x2b0) + (ulonglong)*(ushort *)(param_1[2] + uVar9 * 2) * 8)
        ;
        if ((((*(byte *)(lVar6 + 0x188) & 1) == 0) && ((*(byte *)(lVar6 + 0x194) & 1) == 0)) &&
           (*(int *)(lVar6 + 0x17c) != *(int *)(*(longlong *)(lVar6 + 0x158) + 4))) {
          FUN_14500f790(lVar6);
          *(undefined4 *)(lVar6 + 0x17c) = *(undefined4 *)(*(longlong *)(lVar6 + 0x158) + 4);
        }
        uVar9 = uVar9 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    LOCK();
    puVar1 = (uint *)((longlong)param_1 + 0x24);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uint)uVar3;
    UNLOCK();
  }
  return;
}

