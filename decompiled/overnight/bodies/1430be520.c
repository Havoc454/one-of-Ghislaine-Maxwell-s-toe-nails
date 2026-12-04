/* 1430be520 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141677c93) */
/* WARNING: Removing unreachable block (ram,0x000141677c97) */
/* WARNING: Removing unreachable block (ram,0x000141677e17) */
/* WARNING: Removing unreachable block (ram,0x000141677e2b) */
/* WARNING: Removing unreachable block (ram,0x000141677be5) */
/* WARNING: Removing unreachable block (ram,0x000141677bee) */
/* WARNING: Removing unreachable block (ram,0x000141677bf2) */
/* WARNING: Removing unreachable block (ram,0x000141677db8) */
/* WARNING: Removing unreachable block (ram,0x0001413bbc04) */
/* WARNING: Removing unreachable block (ram,0x0001413bbc19) */
/* WARNING: Removing unreachable block (ram,0x0001413bbc25) */
/* WARNING: Removing unreachable block (ram,0x0001413bbc40) */
/* WARNING: Removing unreachable block (ram,0x0001413bbc48) */
/* WARNING: Removing unreachable block (ram,0x0001413bbe53) */
/* WARNING: Removing unreachable block (ram,0x0001413bbc77) */
/* WARNING: Removing unreachable block (ram,0x0001413bbc87) */
/* WARNING: Removing unreachable block (ram,0x0001413bbc92) */
/* WARNING: Removing unreachable block (ram,0x0001413bbcc8) */
/* WARNING: Removing unreachable block (ram,0x0001413bbce9) */
/* WARNING: Removing unreachable block (ram,0x0001413bbced) */
/* WARNING: Removing unreachable block (ram,0x0001413bbcf2) */
/* WARNING: Removing unreachable block (ram,0x000141677d1a) */
/* WARNING: Removing unreachable block (ram,0x000141677bfe) */
/* WARNING: Removing unreachable block (ram,0x000141677c02) */
/* WARNING: Removing unreachable block (ram,0x000141677cd7) */
/* WARNING: Removing unreachable block (ram,0x000140adfe60) */
/* WARNING: Removing unreachable block (ram,0x000140adfe9b) */
/* WARNING: Removing unreachable block (ram,0x000140adfea7) */
/* WARNING: Removing unreachable block (ram,0x000140adfeaa) */
/* WARNING: Removing unreachable block (ram,0x000140adfeb0) */
/* WARNING: Removing unreachable block (ram,0x000140adfec0) */
/* WARNING: Removing unreachable block (ram,0x000140adfeca) */
/* WARNING: Removing unreachable block (ram,0x000140adfedd) */
/* WARNING: Removing unreachable block (ram,0x000140adfe94) */
/* WARNING: Removing unreachable block (ram,0x000141677c45) */

void FUN_1430be520(longlong *param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  char cVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  longlong lVar15;
  bool bVar16;
  longlong lStack_20;
  
  lVar12 = *param_1;
  lVar11 = param_1[1];
  if (lVar12 != 0) {
    if (((lVar11 != 0) && (*(char *)(lVar11 + 0x30) == '\x03')) &&
       (lVar11 = FUN_144f12500(*(undefined4 *)(lVar11 + 0x9c)), lVar11 != 0)) {
      FUN_14094de40(lVar11,0);
    }
    cVar9 = *(char *)(lVar12 + 0x30);
    if (cVar9 == '\x02') {
      lVar12 = FUN_14066f0d0(*(undefined4 *)(lVar12 + 0x9c));
      if (lVar12 != 0) {
        FUN_140380410(lVar12,0,0);
        FUN_14094de40(lVar12,0,3);
      }
    }
    else if (cVar9 == '\x04') {
      uVar14 = *(undefined4 *)(lVar12 + 0x9c);
      lVar11 = FUN_1405e5f00(uVar14);
      if (lVar11 != 0) {
        FUN_143ae4830(lVar11);
        uVar14 = *(undefined4 *)(lVar12 + 0x9c);
      }
      lVar12 = FUN_1452feab0(uVar14);
      if (lVar12 != 0) {
        *(undefined4 *)(lVar12 + 0x158) = 0x1ffff;
      }
    }
    else if (cVar9 == '\x03') {
      lVar11 = FUN_144f12500(*(undefined4 *)(lVar12 + 0x9c));
      if (lVar11 == 0) {
        lVar12 = FUN_144da10f0(*(undefined4 *)(lVar12 + 0x9c));
      }
      else {
        FUN_14597e660(lVar11,0);
        lVar12 = FUN_144da10f0(*(undefined4 *)(lVar12 + 0x9c));
      }
      if ((lVar12 != 0) && ((*(ulonglong *)(lVar12 + 8) & 0xfffffffffffffff0) != 0)) {
        *(byte *)(lVar12 + 0xdb2) = *(byte *)(lVar12 + 0xdb2) | 1;
        if (*(longlong *)(lVar12 + 0xda0) == 0) {
          return;
        }
        AcquireRecursiveGameLock(0x14abbf350);
        plVar8 = plRam000000014abbf370;
        lVar11 = *(longlong *)(lVar12 + 0xda0);
        if (lVar11 != 0) {
          uVar3 = *(ushort *)(lVar12 + 0xd98);
          uVar5 = *(uint *)(plRam000000014abbf370 + 1);
          lVar6 = plRam000000014abbf370[5];
          lVar7 = *plRam000000014abbf370;
          lVar15 = 0;
          if ((*(byte *)(lVar6 + (ulonglong)(uVar3 >> 3)) >> (uVar3 & 7) & 1) != 0) {
            lVar15 = (ulonglong)(uVar5 * uVar3) + lVar7;
          }
          uVar3 = *(ushort *)(lVar15 + 8);
          if (uVar3 == 0xffff) {
            uVar4 = *(ushort *)(lVar15 + 10);
            *(ushort *)(lVar11 + 8) = uVar4;
          }
          else {
            uVar4 = *(ushort *)(lVar15 + 10);
            lVar11 = 0;
            if ((*(byte *)(lVar6 + (ulonglong)(uVar3 >> 3)) >> (uVar3 & 7) & 1) != 0) {
              lVar11 = (ulonglong)(uVar5 * uVar3) + lVar7;
            }
            *(ushort *)(lVar11 + 10) = uVar4;
          }
          if (uVar4 != 0xffff) {
            lVar11 = 0;
            if ((*(byte *)(lVar6 + (ulonglong)(uVar4 >> 3)) >> (uVar4 & 7) & 1) != 0) {
              lVar11 = (ulonglong)((uint)uVar4 * (int)plVar8[1]) + *plVar8;
            }
            *(ushort *)(lVar11 + 8) = uVar3;
          }
          uVar10 = (ulonglong)(lVar15 - lVar7) / (ulonglong)uVar5;
          LOCK();
          pbVar1 = (byte *)(lVar6 + (uVar10 >> 3 & 0x1fffffff));
          *pbVar1 = *pbVar1 & ~(byte)(1 << ((byte)uVar10 & 7));
          UNLOCK();
          uVar13 = plVar8[4];
          LOCK();
          *(int *)(plVar8 + 2) = (int)plVar8[2] + -1;
          UNLOCK();
          do {
            *(int *)(*plVar8 + (ulonglong)(uint)((int)plVar8[1] * (int)uVar10)) = (int)uVar13;
            LOCK();
            uVar2 = plVar8[4];
            bVar16 = uVar13 == uVar2;
            if (bVar16) {
              plVar8[4] = (uVar13 & 0xffffffff00000000) + (uVar10 & 0xffffffff) + 0x100000000;
            }
            else {
              uVar13 = uVar2;
            }
            UNLOCK();
          } while (!bVar16);
          if (plVar8[3] != 0) {
            FUN_140189080(plVar8,lVar15);
          }
        }
        *(longlong *)(lVar12 + 0xda0) = 0;
        iRam000000014abbf360 = iRam000000014abbf360 + -1;
        uVar13 = uRam000000014abbf350;
        if (iRam000000014abbf360 == 0) {
          do {
            uVar10 = uVar13;
            LOCK();
            if (uVar10 == uRam000000014abbf350) {
              uVar13 = uVar10;
              uRam000000014abbf350 = (ulonglong)((int)uVar10 - 1) | 0xffffffff00000000;
            }
            else {
              uVar13 = uRam000000014abbf350;
            }
            UNLOCK();
          } while (uVar10 != uVar13);
          if ((uVar10 & 0xfffffffe) != 0) {
            lStack_20 = lRam000000014abbf358;
            iRam000000014abbf360 = 0;
            while( true ) {
              while (lStack_20 < 0) {
                cVar9 = FUN_1400062d0(0x14abbf358,1,&lStack_20);
                if (cVar9 != '\0') {
                  return;
                }
              }
              LOCK();
              if (lStack_20 == lRam000000014abbf358) {
                lVar12 = lStack_20;
                lRam000000014abbf358 = lStack_20 + 0x100000000;
              }
              else {
                lVar12 = lRam000000014abbf358;
              }
              UNLOCK();
              if (lStack_20 == lVar12) break;
              lStack_20 = lVar12;
            }
            return;
          }
        }
        return;
      }
    }
  }
  return;
}

