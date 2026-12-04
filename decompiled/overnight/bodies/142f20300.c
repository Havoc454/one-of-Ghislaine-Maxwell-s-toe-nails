/* 142f20300 | Ghidra decompilation */

void FUN_142f20300(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  uint *puVar16;
  longlong lVar17;
  int iStack_54;
  longlong lStack_50;
  uint uStack_44;
  
  uVar2 = *param_1;
  FUN_1427c5570(&uStack_44,uVar2);
  if ((uStack_44 != 0) && (cVar4 = FUN_1427c57f0(uStack_44), cVar4 == '\0')) {
    plVar8 = (longlong *)FUN_141b16390(uRam000000014a922bd8,uVar2);
    iVar6 = (**(code **)(*plVar8 + 8))(plVar8);
    if ((iVar6 != -1) && (uVar9 = (ulonglong)uRam00000001478aba18, uVar9 != 0)) {
      uVar15 = uVar9;
      puVar16 = puRam00000001478aba10;
      do {
        uVar13 = uVar15 >> 1;
        if (puVar16[uVar13 * 0x252] < uStack_44) {
          puVar16 = puVar16 + uVar13 * 0x252 + 0x252;
          uVar13 = ~uVar13 + uVar15;
        }
        uVar15 = uVar13;
      } while (0 < (longlong)uVar13);
      if ((puVar16 != puRam00000001478aba10 + uVar9 * 0x252) && (*puVar16 == uStack_44)) {
        if ((short)puVar16[6] != 0) {
          puVar16 = puVar16 + 2;
          uVar12 = 0;
          do {
            lVar10 = *(longlong *)(puVar16 + 2);
            lVar17 = (ulonglong)uVar12 * 0x10;
            iVar6 = *(int *)(lVar10 + lVar17);
            cVar4 = FUN_142772710(iVar6);
            if ((((iVar6 != 0x3db5f65a && cVar4 == '\0') &&
                 (uVar2 = *(undefined4 *)(lVar10 + 4 + lVar17), (short)uVar2 != -1)) &&
                (lStack_50 = FUN_141143140(uVar2), lStack_50 != 0)) &&
               ((*(int *)(lStack_50 + 4) != 0 &&
                (uVar7 = *(int *)(lStack_50 + 4) - 1, -1 < (int)uVar7)))) {
              lVar10 = (ulonglong)uVar7 + 1;
              do {
                lVar11 = lRam000000014a922f90;
                uVar1 = *(undefined4 *)(*(longlong *)(lStack_50 + 8) + -8 + lVar10 * 8);
                uVar9 = CONCAT71((int7)(uVar13 >> 8),*(undefined1 *)(lRam000000014a922f90 + 0x48)) &
                        0xffffffffffffff02;
                uVar14 = CONCAT71((int7)(uVar9 >> 8),(byte)uVar9 >> 1);
                cVar4 = FUN_1415003e0(lRam000000014a922f90,uVar1,uVar14);
                uVar13 = CONCAT71((int7)((ulonglong)uVar14 >> 8),2);
                cVar5 = FUN_14093e920(lVar11,uVar1,uVar13);
                if ((cVar5 == '\0') && (cVar4 != '\0')) {
                  lVar11 = *(longlong *)(puVar16 + 2);
                  uVar13 = CONCAT71((int7)(uVar13 >> 8),1);
                  FUN_141aaa7a0(&iStack_54,uStack_44,uVar13);
                  if (*(int *)(lVar11 + lVar17) != iStack_54) {
                    FUN_1427750b0(uVar2);
                    break;
                  }
                }
                lVar11 = lVar10 + -1;
                bVar3 = 0 < lVar10;
                lVar10 = lVar11;
              } while (lVar11 != 0 && bVar3);
            }
            uVar12 = uVar12 + 1;
            if ((int)(uint)(ushort)puVar16[4] <= (int)uVar12) {
              puVar16 = (uint *)0x0;
              uVar12 = 0;
            }
          } while ((uVar12 != 0) || (puVar16 != (uint *)0x0));
        }
        uVar9 = (ulonglong)uRam00000001478aba18;
        if (uVar9 != 0) {
          puVar16 = puRam00000001478aba10;
          uVar15 = uVar9;
          do {
            uVar13 = uVar15 >> 1;
            if (puVar16[uVar13 * 0x252] < uStack_44) {
              puVar16 = puVar16 + uVar13 * 0x252 + 0x252;
              uVar13 = ~uVar13 + uVar15;
            }
            uVar15 = uVar13;
          } while (0 < (longlong)uVar13);
          if ((puVar16 != puRam00000001478aba10 + uVar9 * 0x252) && (*puVar16 == uStack_44)) {
            *(undefined1 *)((longlong)puVar16 + 0x92a) = 1;
          }
        }
        return;
      }
    }
  }
  return;
}

