/* 143c03c00 | Ghidra decompilation */

void FUN_143c03c00(void)

{
  ushort *puVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ushort uVar7;
  uint uVar8;
  bool bVar9;
  
  lVar3 = lRam000000014aad4518;
  if (uRam00000001492ac970._2_2_ != 0) {
    if ((ulonglong)(ushort)uRam00000001492ac970 != 0) {
      uVar6 = 0;
      do {
        uVar5 = *(uint *)(lRam00000001492ac968 + uVar6 * 4);
        if (uVar5 != 0) {
          uVar4 = 0;
          for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          uVar4 = ((uint)uVar6 & 0xffff) << 5 | uVar4;
          do {
            do {
              uVar2 = *(ushort *)(lVar3 + (ulonglong)uVar4 * 2);
              uVar7 = 0;
              if ((uVar2 - 1 & 0x7fff) != 0) {
                uVar7 = uVar2 - 1;
              }
              puVar1 = (ushort *)(lVar3 + (ulonglong)uVar4 * 2);
              LOCK();
              bVar9 = uVar2 == *puVar1;
              if (bVar9) {
                *puVar1 = uVar7;
              }
              UNLOCK();
            } while (!bVar9);
            uVar5 = uVar4 + 0x1f;
            if (-1 < (int)uVar4) {
              uVar5 = uVar4;
            }
            uVar5 = (int)uVar5 >> 5;
            uVar6 = (ulonglong)uVar5;
            uVar8 = (uint)(-1L << ((byte)uVar4 & 0x1f) + 1) &
                    *(uint *)(lRam00000001492ac968 + uVar6 * 4);
            if (uVar8 == 0) {
              do {
                if ((uRam00000001492ac970 & 0xffff) - 1 == (int)uVar6) goto code_r0x000140d9568f;
                uVar5 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar5;
                uVar8 = *(uint *)(lRam00000001492ac968 + (ulonglong)uVar5 * 4);
              } while (uVar8 == 0);
            }
            uVar4 = 0;
            for (; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
              uVar4 = uVar4 + 1;
            }
            uVar4 = uVar5 << 5 | uVar4;
          } while ((int)uVar4 < (int)(uRam00000001492ac970 >> 0x10) && uVar4 != 0xffffffff);
          break;
        }
        uVar6 = uVar6 + 1;
      } while ((ushort)uRam00000001492ac970 != uVar6);
    }
  }
code_r0x000140d9568f:
  FUN_140d957a0(0x1492ac958);
  if (lRam00000001492ac968 != 0) {
    FreeGameMemory();
  }
  lRam00000001492ac968 = 0;
  uRam00000001492ac970 = 0;
  return;
}

