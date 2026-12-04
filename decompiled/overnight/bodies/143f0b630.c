/* 143f0b630 | Ghidra decompilation */

void FUN_143f0b630(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  ushort *puVar2;
  longlong lVar3;
  short *psVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 unaff_RSI;
  longlong lVar13;
  bool bVar14;
  
  lVar8 = *param_1;
  uVar5 = *(ushort *)(param_1 + 1);
  *(undefined2 *)(*(longlong *)(lVar8 + 0x3828) + 0xc + (ulonglong)uVar5 * 0x14) = 0;
  uVar10 = (ulonglong)uVar5;
  puVar2 = (ushort *)(*(longlong *)(lVar8 + 0x3828) + uVar10 * 0x14);
  FUN_144ecf3a0(lVar8,uVar10);
  uVar9 = *(ulonglong *)(*(longlong *)(lVar8 + 0x428) + 0x7b8 + (ulonglong)*puVar2 * 2000);
  lVar3 = *(longlong *)(lVar8 + 0x428) + (ulonglong)*puVar2 * 2000;
  if (uVar9 != 0) {
    uVar6 = *(ushort *)(*(longlong *)(lVar8 + 0x3868) + 4 + (ulonglong)((uint)puVar2[1] * 0x30));
    uVar12 = (uint)uVar6;
    uVar7 = *(ushort *)(*(longlong *)(lVar8 + 0x3868) + 6 + (ulonglong)((uint)puVar2[1] * 0x30));
    if (uVar6 < uVar7) {
      lVar11 = uVar10 - uVar6;
      lVar13 = (ulonglong)((uint)uVar6 * 4) * 5;
      do {
        bVar14 = lVar11 != 0;
        lVar11 = lVar11 + -1;
        if ((bVar14) &&
           ((*(ulonglong *)
              (*(longlong *)(lVar8 + 0x428) + 0x7b0 +
              (ulonglong)*(ushort *)(*(longlong *)(lVar8 + 0x3828) + lVar13) * 2000) & uVar9) != 0))
        {
          FUN_144eceda0(lVar8,uVar12);
        }
        lVar13 = lVar13 + 0x14;
        uVar12 = uVar12 + 1;
      } while (uVar7 != (ushort)uVar12);
    }
  }
  if (*(char *)(lVar3 + 0x19) != '\x01') {
    FUN_140637c00(lVar8);
  }
  FUN_1451c8cc0(lVar8,puVar2[1],*(undefined1 *)(lVar3 + 0x1b));
  uVar6 = puVar2[4];
  if (uVar6 != 0) {
    uVar12 = 0;
    do {
      LOCK();
      psVar4 = (short *)(*(longlong *)(lVar8 + 0x3828) + 10 +
                        (ulonglong)
                        *(ushort *)
                         (*(longlong *)(lVar8 + 0x3858) +
                         (ulonglong)(*(int *)(puVar2 + 2) + uVar12) * 2) * 0x14);
      *psVar4 = *psVar4 + -1;
      UNLOCK();
      if (*psVar4 == 0) {
        FUN_144eceda0(lVar8);
      }
      uVar12 = uVar12 + 1;
    } while (uVar6 != uVar12);
  }
  if ((-1 < *(short *)(lVar3 + 0x7c2)) && ((char)puVar2[8] == '\0')) {
    FUN_145506dd0(lVar8,uVar5);
  }
  LOCK();
  *(int *)(lVar8 + 0x3948) = *(int *)(lVar8 + 0x3948) + -1;
  UNLOCK();
  if (*(char *)(lVar3 + 0x7c8) != '\x01') {
    return;
  }
  LOCK();
  piVar1 = (int *)(lVar8 + 0x394c);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
    lVar3 = *(longlong *)(lVar8 + 0x3960);
    FUN_1402b5780(lVar3,(int)*(short *)(lVar3 + 0x4aa),0,param_4,unaff_RSI);
    *(undefined1 *)(lVar3 + 0x4b1) = 1;
    return;
  }
  return;
}

