/* 142bac000 | Ghidra decompilation */

void FUN_142bac000(undefined8 param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  char cVar3;
  longlong lVar4;
  undefined2 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  uint uVar11;
  bool bVar12;
  undefined1 auStack_a0 [128];
  longlong lVar13;
  
  if (param_2 != (undefined4 *)0x0) {
    if ((puRam0000000149e47720 <= param_2) &&
       (param_2 < (undefined4 *)
                  ((longlong)puRam0000000149e47720 +
                  (ulonglong)(uint)(iRam0000000149e47728 * 0x5000)))) {
      puVar5 = (undefined2 *)FUN_1455cfab0();
      uVar1 = puVar5[2];
      if (uVar1 < uRam0000000149e476f4) {
        puVar8 = (ulonglong *)((ulonglong)uVar1 * 8 + lRam0000000149e47708);
        uVar11 = (int)param_2 - (int)puRam0000000149e47720;
        uVar6 = *puVar8;
        do {
          *param_2 = (int)uVar6;
          LOCK();
          uVar7 = *puVar8;
          bVar12 = uVar6 == uVar7;
          if (bVar12) {
            *puVar8 = (uVar6 & 0xffffffff00000000 | (ulonglong)uVar11) + 0x100000000;
          }
          else {
            uVar6 = uVar7;
          }
          UNLOCK();
        } while (!bVar12);
        return;
      }
      plVar9 = (longlong *)((ulonglong)(uVar1 - uRam0000000149e476f4) * 0x28 + lRam0000000149e47710)
      ;
      puVar8 = (ulonglong *)(plVar9 + 1);
      AcquireRecursiveGameLock(puVar8);
      FUN_144f845b0(puVar5);
      puVar2 = (undefined2 *)*plVar9;
      if (*(uint *)(puVar5 + 6) == (uint)(ushort)puVar5[5]) {
        if (puVar2 == puVar5) {
          *plVar9 = *(longlong *)(puVar2 + 8);
        }
        else {
          lVar13 = *(longlong *)(puVar5 + 8);
          lVar4 = *(longlong *)(puVar5 + 0xc);
          if (lVar4 != 0) {
            *(longlong *)(lVar4 + 0x10) = lVar13;
            *(undefined8 *)(puVar5 + 0xc) = 0;
          }
          if (lVar13 != 0) {
            *(longlong *)(lVar13 + 0x18) = lVar4;
            *(undefined8 *)(puVar5 + 8) = 0;
          }
        }
        uVar11 = (int)puVar5 - (int)puRam0000000149e47720;
        uVar6 = (ulonglong)uRam0000000149e4772c;
        uVar7 = uRam0000000149e47718;
        do {
          *puVar5 = (short)(uVar7 >> 0x20);
          LOCK();
          bVar12 = uVar7 == uRam0000000149e47718;
          if (bVar12) {
            uRam0000000149e47718 =
                 (ulonglong)((int)uVar7 + 1) |
                 (uVar7 & 0xffff000000000000 | (uVar11 / uVar6 & 0xffff) << 0x20) + 0x1000000000000;
          }
          else {
            uVar7 = uRam0000000149e47718;
          }
          UNLOCK();
        } while (!bVar12);
      }
      else if (puVar2 != puVar5) {
        lVar13 = *(longlong *)(puVar5 + 8);
        lVar4 = *(longlong *)(puVar5 + 0xc);
        if (lVar4 != 0) {
          *(longlong *)(lVar4 + 0x10) = lVar13;
          *(undefined8 *)(puVar5 + 0xc) = 0;
        }
        if (lVar13 != 0) {
          *(longlong *)(lVar13 + 0x18) = lVar4;
        }
        if (puVar2 != (undefined2 *)0x0) {
          *(undefined2 **)(puVar2 + 0xc) = puVar5;
        }
        *(undefined2 **)(puVar5 + 8) = puVar2;
        *plVar9 = (longlong)puVar5;
      }
      plVar10 = plVar9 + 3;
      *(int *)plVar10 = (int)*plVar10 + -1;
      uVar6 = *puVar8;
      if ((int)*plVar10 == 0) {
        do {
          uVar7 = uVar6;
          LOCK();
          if (uVar7 == *puVar8) {
            *puVar8 = (ulonglong)((int)uVar7 - 1) | 0xffffffff00000000;
            uVar6 = uVar7;
          }
          else {
            uVar6 = *puVar8;
          }
          UNLOCK();
        } while (uVar7 != uVar6);
        if ((uVar7 & 0xfffffffe) != 0) {
          plVar10 = plVar9 + 2;
          lVar13 = plVar9[2];
          while( true ) {
            while (lVar13 < 0) {
              cVar3 = FUN_1400062d0(plVar10,1,auStack_a0 + 0x80);
              if (cVar3 != '\0') {
                return;
              }
            }
            LOCK();
            if (lVar13 == *plVar10) {
              *plVar10 = lVar13 + 0x100000000;
              lVar4 = lVar13;
            }
            else {
              lVar4 = *plVar10;
            }
            UNLOCK();
            if (lVar13 == lVar4) break;
            lVar13 = lVar4;
          }
          return;
        }
      }
      return;
    }
    if (pcRam0000000149e47980 != (code *)0x0) {
      (*pcRam0000000149e47980)();
    }
  }
  return;
}

