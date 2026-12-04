/* 1424290a0 | Ghidra decompilation */

void FUN_1424290a0(longlong *param_1)

{
  ulonglong *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint *puVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar12 = (ulonglong)uVar3 & 0x1ffff;
  if ((uVar12 == 0x1ffff) ||
     (plVar13 = *(longlong **)((ulonglong)(uVar3 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar13 == (longlong *)0x0)) {
    lVar8 = 0;
  }
  else {
    uVar4 = *(uint *)(plVar13[5] + uVar12 * 4);
    lVar8 = 0;
    if (uVar3 >> 0x16 == (uVar4 >> 0x11 & 0x3ff) &&
        (uVar4 & *(uint *)(plVar13 + 6)) == *(uint *)(plVar13 + 6)) {
      lVar8 = (ulonglong)(uint)((int)plVar13[1] * (int)uVar12) + *plVar13;
    }
  }
  lVar7 = *param_1;
  if (lVar8 != 0) {
    puVar1 = (ulonglong *)(lVar7 + 0x40);
    cVar6 = *(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x768);
    if (cVar6 == '\0') {
      AcquireRecursiveGameLock(puVar1);
    }
    if ((ulonglong)*(uint *)(lVar7 + 100) != 0) {
      puVar5 = *(uint **)(lVar7 + 0x68);
      lVar10 = (ulonglong)*(uint *)(lVar7 + 100) << 4;
      puVar11 = puVar5;
      do {
        uVar3 = *puVar11;
        uVar12 = (ulonglong)uVar3 & 0x1ffff;
        if ((uVar12 == 0x1ffff) ||
           (plVar13 = *(longlong **)((ulonglong)(uVar3 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
           plVar13 == (longlong *)0x0)) {
          lVar14 = 0;
        }
        else {
          uVar4 = *(uint *)(plVar13[5] + uVar12 * 4);
          lVar14 = (ulonglong)(uint)((int)plVar13[1] * (int)uVar12) + *plVar13;
          if (uVar3 >> 0x16 != (uVar4 >> 0x11 & 0x3ff) ||
              (uVar4 & *(uint *)(plVar13 + 6)) != *(uint *)(plVar13 + 6)) {
            lVar14 = 0;
          }
        }
        if (lVar14 == lVar8) {
          if (((ulonglong)((longlong)puVar11 - (longlong)puVar5) >> 0x23 & 1) == 0) {
            *(undefined4 *)
             ((longlong)puVar5 + ((longlong)puVar11 - (longlong)puVar5 & 0x7fffffff0U) + 4) =
                 0x1ffff;
            goto code_r0x000141f71c22;
          }
          break;
        }
        puVar11 = puVar11 + 4;
        lVar10 = lVar10 + -0x10;
      } while (lVar10 != 0);
    }
    if (((*(char *)(lVar8 + 0x30) == '\x04') &&
        (lVar8 = FUN_1411c2580(*(undefined4 *)(lVar8 + 0x9c)), lVar8 != 0)) &&
       (*(int *)(lVar8 + 0x10) != 0)) {
      LOCK();
      *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + -1;
      UNLOCK();
    }
code_r0x000141f71c22:
    if (cVar6 == '\0') {
      piVar2 = (int *)(lVar7 + 0x50);
      *piVar2 = *piVar2 + -1;
      uVar12 = *puVar1;
      if (*piVar2 == 0) {
        do {
          uVar9 = uVar12;
          LOCK();
          if (uVar9 == *puVar1) {
            *puVar1 = (ulonglong)((int)uVar9 - 1) | 0xffffffff00000000;
            uVar12 = uVar9;
          }
          else {
            uVar12 = *puVar1;
          }
          UNLOCK();
        } while (uVar9 != uVar12);
        if ((uVar9 & 0xfffffffe) != 0) {
          plVar13 = (longlong *)(lVar7 + 0x48);
          lVar8 = *(longlong *)(lVar7 + 0x48);
          while( true ) {
            while (lVar8 < 0) {
              cVar6 = FUN_1400062d0(plVar13,1,auStack_c0 + 0xa0);
              if (cVar6 != '\0') {
                return;
              }
            }
            LOCK();
            if (lVar8 == *plVar13) {
              *plVar13 = lVar8 + 0x100000000;
              lVar7 = lVar8;
            }
            else {
              lVar7 = *plVar13;
            }
            UNLOCK();
            if (lVar8 == lVar7) break;
            lVar8 = lVar7;
          }
          return;
        }
      }
      return;
    }
  }
  return;
}

