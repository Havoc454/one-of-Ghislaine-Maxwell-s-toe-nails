/* 141824b90 | Ghidra decompilation */

ulonglong thunk_FUN_141824ba0(longlong param_1)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  longlong alStack_88 [9];
  
  lVar4 = FUN_140937c60(*(undefined4 *)(param_1 + 8));
  lVar2 = lRam0000000149febac8;
  iVar9 = 0;
  lVar6 = lVar4;
  while( true ) {
    uVar1 = *(ushort *)(lVar6 + 0x18);
    iVar11 = 0;
    if (uVar1 != 0) {
      uVar8 = 0;
      iVar11 = 0;
      do {
        lVar5 = FUN_140937cd0(lVar6,uVar8);
        uVar8 = uVar8 + 1;
        iVar11 = iVar11 + (uint)(*(int *)(lVar5 + 4) != 2);
      } while (uVar1 != uVar8);
    }
    if (((ulonglong)*(uint *)(lVar6 + 0x5c) == 0xffffffff) ||
       (lVar6 = *(longlong *)(lVar2 + (ulonglong)*(uint *)(lVar6 + 0x5c) * 8), lVar6 == 0)) break;
    iVar9 = iVar9 + iVar11;
  }
  lStack_a0 = param_1 + 0x1c + (ulonglong)(uint)(iVar11 + iVar9) * 4;
  uStack_98 = *(undefined8 *)(lStack_a0 + -0x10);
  uStack_90 = *(undefined8 *)(lStack_a0 + -8);
  uVar7 = lStack_a0 - param_1;
  uVar3 = 0;
  do {
    uVar10 = uVar3;
    alStack_88[uVar10] = lVar4;
    if ((ulonglong)*(uint *)(lVar4 + 0x5c) == 0xffffffff) break;
    lVar4 = *(longlong *)(lVar2 + (ulonglong)*(uint *)(lVar4 + 0x5c) * 8);
    uVar3 = uVar10 + 1;
  } while (lVar4 != 0);
  iVar9 = 0;
  do {
    lVar4 = alStack_88[uVar10 & 0xffffffff];
    iVar11 = FUN_145515110(lVar4,&lStack_a0,&uStack_98,iVar9);
    iVar9 = iVar9 + *(int *)(lVar4 + 8);
    uVar7 = (ulonglong)(uint)((int)uVar7 + iVar11);
    iVar11 = (int)uVar10;
    uVar10 = uVar10 - 1;
  } while (1 < iVar11 + 1);
  return uVar7;
}

