/* 142217c70 | Ghidra decompilation */

void FUN_142217c70(char param_1,longlong param_2)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong *plVar10;
  bool bVar11;
  bool bVar12;
  undefined1 auStack_c0 [128];
  longlong lVar13;
  
  if (param_2 == 0) {
    return;
  }
  if (param_1 != '\0') {
    FUN_142217de0(param_2,8);
    FUN_142217f50(param_2,0x10);
    JumpTo_142218090_142218080();
    FUN_142217b80();
    FUN_142217de0(param_2,0x20);
    return;
  }
  FUN_142217de0(param_2,0x20);
  FUN_142217f50(param_2,0x40);
  puVar1 = (uint *)(param_2 + 0x3b8);
  puVar2 = (ulonglong *)(param_2 + 0x3c0);
  uVar9 = *(uint *)(param_2 + 0x3b8);
  do {
    while (uVar5 = uVar9, (uVar5 & 0x1ff0000) != 0) {
      LOCK();
      uVar3 = *puVar1;
      if (uVar5 == uVar3) {
        *puVar1 = uVar5 + 0x100;
        uVar9 = uVar5;
      }
      else {
        uVar9 = uVar3;
      }
      UNLOCK();
      if (uVar5 == uVar3) {
        uVar9 = (uint)(*puVar2 >> 7) & 0xffffff;
        uVar8 = *puVar2;
        if ((*puVar2 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar8 < 0x100000000) {
              uVar7 = *puVar2;
            }
            else {
              LOCK();
              if (uVar8 == *puVar2) {
                *puVar2 = uVar8 - 0x100000000;
                uVar7 = uVar8;
              }
              else {
                uVar7 = *puVar2;
              }
              UNLOCK();
              if (uVar8 == uVar7) goto code_r0x000142217ebc;
            }
            uVar9 = uVar9 - 1;
            uVar8 = uVar7;
          } while (uVar9 != 0);
        }
        uVar8 = *puVar2;
        do {
          while (0xffffffff < (longlong)uVar8) {
            LOCK();
            if (uVar8 == *puVar2) {
              *puVar2 = uVar8 - 0x100000000;
              uVar7 = uVar8;
            }
            else {
              uVar7 = *puVar2;
            }
            UNLOCK();
            bVar12 = uVar8 == uVar7;
            uVar8 = uVar7;
            if (bVar12) goto code_r0x000142217ebc;
          }
          cVar4 = FUN_140006180(puVar2,1);
        } while (cVar4 == '\0');
code_r0x000142217ebc:
        uVar9 = uVar5;
      }
    }
    LOCK();
    uVar9 = *puVar1;
    bVar12 = uVar5 == uVar9;
    if (bVar12) {
      *puVar1 = uVar5 + 1;
    }
    else {
      uVar5 = uVar9;
    }
    UNLOCK();
    uVar9 = uVar5;
  } while (!bVar12);
  if ((*(byte *)(param_2 + 0x3d0) & 0x80) == 0) {
    LOCK();
    *(int *)(param_2 + 0x3d4) = *(int *)(param_2 + 0x3d4) + 1;
    UNLOCK();
    FUN_140323580(puVar1);
    while (JumpTo_1400569f0_1402a1be0(*(undefined8 *)(param_2 + 0x3d8),1),
          (*(byte *)(param_2 + 0x3d0) & 0x80) == 0) {
      JumpTo_140007330_144daa220(*(undefined8 *)(param_2 + 0x3e0),1);
    }
    LOCK();
    *(int *)(param_2 + 0x3d4) = *(int *)(param_2 + 0x3d4) + -1;
    UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x000140007333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ReleaseSemaphore(*(undefined8 *)(param_2 + 0x3e0),1,0);
    return;
  }
  LOCK();
  uVar9 = *puVar1;
  *puVar1 = *puVar1 - 1;
  UNLOCK();
  uVar9 = uVar9 - 1;
  if ((char)uVar9 == '\0') {
    if ((uVar9 & 0xff0000) == 0) {
      if ((uVar9 & 0xff00) != 0) {
        uVar9 = *puVar1;
        do {
          LOCK();
          uVar5 = *puVar1;
          bVar12 = uVar9 == uVar5;
          if (bVar12) {
            *puVar1 = uVar9 & 0xffff00ff;
          }
          else {
            uVar9 = uVar5;
          }
          UNLOCK();
        } while (!bVar12);
        uVar9 = uVar9 >> 8 & 0xff;
        if (uVar9 != 0) {
          plVar10 = (longlong *)(param_2 + 0x3c0);
          lVar13 = *(longlong *)(param_2 + 0x3c0);
          while( true ) {
            while (lVar13 < 0) {
              cVar4 = FUN_1400062d0(plVar10,uVar9,auStack_c0 + 0x88);
              if (cVar4 != '\0') {
                return;
              }
            }
            LOCK();
            if (lVar13 == *plVar10) {
              *plVar10 = lVar13 + ((ulonglong)uVar9 << 0x20);
              lVar6 = lVar13;
            }
            else {
              lVar6 = *plVar10;
            }
            UNLOCK();
            if (lVar13 == lVar6) break;
            lVar13 = lVar6;
          }
        }
      }
    }
    else {
      plVar10 = (longlong *)(param_2 + 0x3c8);
      do {
        if ((uVar9 & 0xff0000) == 0) {
          return;
        }
        LOCK();
        bVar12 = uVar9 == *puVar1;
        if (bVar12) {
          *puVar1 = uVar9 - 0x10000;
          uVar5 = uVar9;
        }
        else {
          uVar5 = *puVar1;
        }
        UNLOCK();
        if (bVar12) {
          lVar13 = *plVar10;
          do {
            while (-1 < lVar13) {
              LOCK();
              if (lVar13 == *plVar10) {
                *plVar10 = lVar13 + 0x100000000;
                lVar6 = lVar13;
              }
              else {
                lVar6 = *plVar10;
              }
              UNLOCK();
              bVar11 = lVar13 == lVar6;
              lVar13 = lVar6;
              if (bVar11) goto code_r0x00014032361d;
            }
            cVar4 = FUN_1400062d0(plVar10,1,auStack_c0 + 0x88);
          } while (cVar4 == '\0');
        }
        else {
          uVar9 = uVar5;
        }
code_r0x00014032361d:
      } while (!bVar12);
    }
  }
  return;
}

