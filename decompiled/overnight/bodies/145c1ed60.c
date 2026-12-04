/* 145c1ed60 | Ghidra decompilation */

void FUN_145c1ed60(int param_1)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  GameString16 GStack_88;
  undefined8 uStack_78;
  undefined5 uStack_70;
  undefined3 uStack_6b;
  undefined5 uStack_68;
  undefined4 uStack_63;
  undefined1 uStack_5f;
  undefined8 uStack_5c;
  undefined8 uStack_50;
  
  lVar7 = lRam000000014abcd238;
  if (param_1 != 8) {
    return;
  }
  InitializeGameStringFromBytes(&GStack_88,(char *)0x0,0);
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_6b = 0;
  uStack_63 = 1;
  uStack_5f = 1;
  uStack_5c = 0;
  uStack_50 = 0;
  auStack_108 = ZEXT1232(ZEXT812(0)) << 0x20;
  auStack_c8 = ZEXT1232(ZEXT812(0)) << 0x20;
  uStack_78 = 0xffffffff000001f6;
  iVar4 = *(int *)(lVar7 + 4) + 1;
  lVar10 = -0xc0;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      lVar11 = lVar7 + 0x60;
      goto code_r0x000141e0f33a;
    }
    lVar11 = lVar10 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar7 + 8) + 0x150 + lVar10);
    lVar10 = lVar11;
  } while (*piVar1 != 0x1f6);
  lVar11 = *(longlong *)(lVar7 + 8) + lVar11;
code_r0x000141e0f33a:
  auStack_e8 = auStack_108;
  auStack_a8 = auStack_c8;
  ReleaseGameString(&GStack_88);
  if (((*(int *)(lVar11 + 0x94) != -1) && (cVar3 = FUN_145b2da40(lVar11), cVar3 != '\0')) &&
     (sRam0000000148fe3fc0 != 0)) {
    lVar7 = 0x148fe3fb0;
    uVar15 = 0;
    do {
      lVar11 = (ulonglong)uVar15 * 0x10;
      lVar10 = *(longlong *)(*(longlong *)(lVar7 + 8) + 8 + lVar11);
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + 8) = *(undefined4 *)(*(longlong *)(lVar7 + 8) + lVar11);
        uVar5 = (ulonglong)uRam0000000148fe3fa8;
        if (uVar5 != 0) {
          uVar9 = uVar5;
          puVar13 = puRam0000000148fe3fa0;
          do {
            uVar12 = uVar9 >> 1;
            puVar14 = puVar13 + uVar12 * 6 + 6;
            uVar9 = ~uVar12 + uVar9;
            if (*(uint *)(lVar10 + 0x20) <= puVar14[-6]) {
              puVar14 = puVar13;
              uVar9 = uVar12;
            }
            puVar13 = puVar14;
          } while (0 < (longlong)uVar9);
          if ((puVar14 != puRam0000000148fe3fa0 + uVar5 * 6) &&
             (*puVar14 == *(uint *)(lVar10 + 0x20))) {
            FUN_14205b870(lVar10,puVar14 + 2);
            if ((ulonglong)puVar14[3] != 0) {
              lVar10 = *(longlong *)(puVar14 + 4);
              lVar8 = (ulonglong)puVar14[3] << 2;
              do {
                lVar2 = *(longlong *)(lVar7 + 8);
                puVar6 = (undefined4 *)FUN_1437d03a0(lVar10);
                lVar10 = lVar10 + 4;
                lVar8 = lVar8 + -4;
                *puVar6 = *(undefined4 *)(lVar2 + lVar11);
              } while (lVar8 != 0);
              if (puVar14[3] != 0) {
                FUN_1437ebc10(auStack_108,**(undefined4 **)(puVar14 + 4));
                if (auStack_108._0_4_ != 0) {
                  lVar10 = *(longlong *)(lVar7 + 8);
                  puVar6 = (undefined4 *)FUN_1437d03a0(auStack_108);
                  *puVar6 = *(undefined4 *)(lVar10 + lVar11);
                }
              }
            }
          }
        }
      }
      uVar15 = uVar15 + 1;
      if ((int)(uint)*(ushort *)(lVar7 + 0x10) <= (int)uVar15) {
        uVar15 = 0;
        lVar7 = 0;
      }
    } while (lVar7 != 0 || uVar15 != 0);
  }
  return;
}

