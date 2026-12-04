/* 1406c6340 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1406c6340(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint *puVar3;
  undefined1 uVar4;
  byte bVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  undefined1 auVar14 [64];
  longlong lStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  ulonglong uStack_70;
  
  plVar8 = _DAT_14999abd0;
  iVar10 = *(int *)(param_2 + 0x20);
  (**(code **)(*_DAT_14999abd0 + 0x48))();
  uStack_70 = plVar8[0xb];
  auVar14 = ZEXT864(uStack_70);
  lVar6 = plVar8[10];
  plVar1 = plVar8 + (longlong)iVar10 * 0x10 + 0x10;
  plVar2 = plVar8 + (longlong)iVar10 * 0x10 + 0x12;
  uVar4 = *(undefined1 *)((longlong)plVar1 + 0x44);
  lStack_78 = lVar6;
  FUN_142a571d0(plVar8,&lStack_78,plVar1,plVar2);
  iVar11 = (int)plVar2[3];
  *(undefined1 *)((longlong)plVar2 + 0x34) = 0;
  uStack_98 = FUN_1417ca1c0();
  uStack_94 = FUN_142a57400();
  plVar7 = plRam0000000147bc6828;
  uStack_8c = *(undefined1 *)((longlong)plVar8 + 0x45);
  uStack_90 = auVar14._0_4_;
  *(undefined4 *)((longlong)plVar2 + 0x1c) = 0xd00;
  plVar2[4] = 0;
  plVar2[5] = 0;
  *(undefined4 *)(plVar2 + 6) = 0;
  if (iVar11 != 0) {
    uVar12 = iVar10 << 6;
    uStack_8b = uVar4;
    do {
      if (*plVar7 != 0 &&
          (~*(uint *)(plVar7[5] + (ulonglong)(uVar12 & 0xffffff) * 4) & *(uint *)(plVar7 + 6)) == 0)
      {
        iVar11 = iVar11 + -1;
        lVar13 = *plVar7 + (ulonglong)((uVar12 & 0xffffff) * (int)plVar7[1]);
        if (*(char *)(lVar13 + 0x14a) == '\0') {
          uStack_80 = vmovlps_avx(auVar14._0_16_);
          lStack_a0 = lVar13;
          lStack_88 = lVar6;
          FUN_14534b2e0(lVar13,&lStack_88);
          FUN_142a57410(lVar13,&lStack_a0);
          if (*(char *)(lVar13 + 0x14a) == '\0') {
            if ((*(ushort *)(lVar13 + 0x114) & 0x2023) == 3) {
              bVar5 = *(byte *)(lVar13 + 0xa9);
              if ((bVar5 & 1) != 0) {
                *(int *)((longlong)plVar1 + 0x34) = *(int *)((longlong)plVar1 + 0x34) + 1;
                puVar3 = (uint *)((longlong)plVar8 + (ulonglong)(uVar12 >> 5) * 4 + 0x998);
                *puVar3 = *puVar3 | 1 << (uVar12 & 0x1f);
              }
              if ((bVar5 & 2) != 0) {
                *(int *)(plVar1 + 7) = (int)plVar1[7] + 1;
                puVar3 = (uint *)((longlong)plVar8 + (ulonglong)(uVar12 >> 5) * 4 + 0xb38);
                *puVar3 = *puVar3 | 1 << (uVar12 & 0x1f);
              }
              if ((bVar5 & 4) != 0) {
                *(int *)((longlong)plVar1 + 0x3c) = *(int *)((longlong)plVar1 + 0x3c) + 1;
                puVar3 = (uint *)((longlong)plVar8 + (ulonglong)(uVar12 >> 5) * 4 + 0xcd8);
                *puVar3 = *puVar3 | 1 << (uVar12 & 0x1f);
              }
              if (((bVar5 & 8) != 0) && (iVar10 = FUN_145266ef0(lVar13,3), iVar10 != -0x58)) {
                *(int *)(plVar1 + 8) = (int)plVar1[8] + 1;
                puVar3 = (uint *)((longlong)plVar8 + (ulonglong)(uVar12 >> 5) * 4 + 0xe78);
                *puVar3 = *puVar3 | 1 << (uVar12 & 0x1f);
              }
            }
            goto code_r0x0001406c6499;
          }
        }
        uVar9 = *(uint *)((longlong)plVar1 + 0x2c);
        if (uVar12 <= *(uint *)((longlong)plVar1 + 0x2c)) {
          uVar9 = uVar12;
        }
        *(uint *)((longlong)plVar1 + 0x2c) = uVar9;
        *(uint *)(plVar1 + 6) = uVar12;
      }
code_r0x0001406c6499:
      uVar9 = uVar12 + 1;
      uVar12 = uVar12 + 0x1c1;
      if ((uVar9 & 0x3f) != 0) {
        uVar12 = uVar9;
      }
    } while (iVar11 != 0);
  }
  return;
}

