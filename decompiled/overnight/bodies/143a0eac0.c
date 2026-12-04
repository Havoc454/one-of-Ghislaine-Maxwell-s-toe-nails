/* 143a0eac0 | Ghidra decompilation */

void FUN_143a0eac0(longlong *param_1,ulonglong param_2)

{
  char *pcVar1;
  uint *puVar2;
  ulonglong uVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  longlong alStack_38 [2];
  
  lVar6 = *param_1;
  FUN_141ae1e90();
  uVar10 = *(ulonglong *)(lVar6 + 0x128);
  if (uVar10 != 0) {
    uVar3 = *(ulonglong *)(param_2 + 0x20);
    uVar8 = 0;
    do {
      if ((*(ulonglong *)(uVar10 + 0x20) < uVar3) ||
         ((*(ulonglong *)(uVar10 + 0x20) <= uVar3 &&
          (*(int *)(uVar10 + 0x28) < *(int *)(param_2 + 0x28))))) {
        uVar10 = *(ulonglong *)(uVar10 + 8) & 0xfffffffffffffffe;
      }
      else {
        uVar8 = uVar10;
        uVar10 = *(ulonglong *)(uVar10 + 0x10);
      }
    } while (uVar10 != 0);
    if (((uVar8 != 0) && (*(ulonglong *)(uVar8 + 0x20) <= uVar3)) &&
       (uVar8 == param_2 &&
        (*(int *)(uVar8 + 0x28) <= *(int *)(param_2 + 0x28) || *(ulonglong *)(uVar8 + 0x20) < uVar3)
       )) {
      puVar2 = (uint *)(lVar6 + 0x100);
      FUN_1400fd6e0(puVar2);
      FUN_141d11290(lVar6 + 0x128,alStack_38,param_2);
      pcVar1 = (char *)(lVar6 + 0x120);
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0') {
        *(undefined8 *)(lVar6 + 0x118) = 0xffffffffffffffff;
        uVar9 = *puVar2;
        do {
          LOCK();
          uVar5 = *puVar2;
          bVar11 = uVar9 == uVar5;
          if (bVar11) {
            *puVar2 = uVar9 & 0xfeffffff;
          }
          else {
            uVar9 = uVar5;
          }
          UNLOCK();
        } while (!bVar11);
        if ((uVar9 & 0xff0000) == 0) {
          if ((uVar9 & 0xff00) != 0) {
            uVar9 = *puVar2;
            do {
              LOCK();
              uVar5 = *puVar2;
              bVar11 = uVar9 == uVar5;
              if (bVar11) {
                *puVar2 = uVar9 & 0xffff00ff;
              }
              else {
                uVar9 = uVar5;
              }
              UNLOCK();
            } while (!bVar11);
            uVar9 = uVar9 >> 8 & 0xff;
            if (uVar9 != 0) {
              plVar7 = (longlong *)(lVar6 + 0x108);
              alStack_38[0] = *(longlong *)(lVar6 + 0x108);
              while( true ) {
                while (alStack_38[0] < 0) {
                  cVar4 = FUN_1400062d0(plVar7,uVar9,alStack_38);
                  if (cVar4 != '\0') {
                    return;
                  }
                }
                LOCK();
                if (alStack_38[0] == *plVar7) {
                  *plVar7 = alStack_38[0] + ((ulonglong)uVar9 << 0x20);
                  lVar6 = alStack_38[0];
                }
                else {
                  lVar6 = *plVar7;
                }
                UNLOCK();
                if (alStack_38[0] == lVar6) break;
                alStack_38[0] = lVar6;
              }
            }
          }
        }
        else {
          uVar9 = uVar9 & 0xfeffffff;
          plVar7 = (longlong *)(lVar6 + 0x110);
          do {
            if ((uVar9 & 0xff0000) == 0) {
              return;
            }
            LOCK();
            bVar11 = uVar9 == *puVar2;
            if (bVar11) {
              *puVar2 = uVar9 - 0x10000;
              uVar5 = uVar9;
            }
            else {
              uVar5 = *puVar2;
            }
            UNLOCK();
            if (bVar11) {
              lVar6 = *plVar7;
              do {
                alStack_38[0] = lVar6;
                while (alStack_38[0] < 0) {
                  cVar4 = FUN_1400062d0(plVar7,1,alStack_38);
                  if (cVar4 != '\0') goto code_r0x0001404fa3ec;
                }
                LOCK();
                if (alStack_38[0] == *plVar7) {
                  *plVar7 = alStack_38[0] + 0x100000000;
                  lVar6 = alStack_38[0];
                }
                else {
                  lVar6 = *plVar7;
                }
                UNLOCK();
              } while (alStack_38[0] != lVar6);
            }
            else {
              uVar9 = uVar5;
            }
code_r0x0001404fa3ec:
          } while (!bVar11);
        }
      }
      return;
    }
  }
  return;
}

