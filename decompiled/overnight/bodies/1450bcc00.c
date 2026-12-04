/* 1450bcc00 | Ghidra decompilation */

void FUN_1450bcc00(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [64];
  
  if ((param_2 == 0) || ((*(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0) != param_2)) {
    return;
  }
  if ((param_1 != -0x3a0) && (uVar8 = *(int *)(param_1 + 0xcfc) - 1, -1 < (int)uVar8)) {
    auVar12 = ZEXT864(0);
    uVar10 = (ulonglong)uVar8;
    do {
      lVar9 = *(longlong *)(param_1 + 0xd00) + uVar10 * 0x28;
      cVar7 = *(char *)(lVar9 + 0x26);
      if (cVar7 == '\x01') {
        if ((*(longlong *)(lVar9 + 8) != 0) &&
           (((lVar5 = *(longlong *)(*(longlong *)(lVar9 + 8) + 0x50), lVar5 != 0 &&
             ((*(byte *)(lVar5 + 0x22c) & 8) != 0)) ||
            (*(longlong *)(*(longlong *)(lVar5 + 8) + 0x710) == 0)))) {
          FUN_143182f80(param_1 + 0xcf8,lVar9);
        }
      }
      else if (cVar7 == '\x03') {
        if (*(int *)(lVar9 + 0x1c) == 0) {
          FUN_143182f80(param_1 + 0xcf8,lVar9);
        }
        else {
          cVar7 = JumpTo_1400be6b0_1401ffbb0
                            (*(undefined8 *)(param_1 + 0x3f0),*(int *)(lVar9 + 0x1c));
          if (cVar7 != '\0') {
            uVar8 = *(uint *)(param_1 + 0xcfc);
            lVar9 = *(longlong *)(param_1 + 0xd00);
            puVar11 = (undefined8 *)(lVar9 + 0x28 + uVar10 * 0x28);
            puVar3 = (undefined8 *)(lVar9 + (ulonglong)uVar8 * 0x28);
            if (puVar11 != puVar3) {
              do {
                plVar4 = (longlong *)puVar11[-3];
                puVar11[-5] = *puVar11;
                if (plVar4 != (longlong *)0x0) {
                  LOCK();
                  plVar1 = plVar4 + 1;
                  *(int *)plVar1 = (int)*plVar1 + -1;
                  UNLOCK();
                  if ((int)*plVar1 == 0) {
                    (**(code **)(*plVar4 + 8))(plVar4);
                    LOCK();
                    piVar2 = (int *)((longlong)plVar4 + 0xc);
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      (**(code **)(*plVar4 + 0x10))(plVar4);
                    }
                  }
                }
                puVar11[-4] = puVar11[1];
                puVar11[-3] = puVar11[2];
                *(undefined1 (*) [16])(puVar11 + 1) = auVar12._0_16_;
                puVar11[-2] = puVar11[3];
                *(undefined8 *)((longlong)puVar11 + -9) = *(undefined8 *)((longlong)puVar11 + 0x1f);
                puVar11 = puVar11 + 5;
              } while (puVar11 != puVar3);
              lVar9 = *(longlong *)(param_1 + 0xd00);
              uVar8 = *(uint *)(param_1 + 0xcfc);
            }
            *(uint *)(param_1 + 0xcfc) = uVar8 - 1;
            plVar4 = *(longlong **)(lVar9 + 0x10 + (ulonglong)(uVar8 - 1) * 0x28);
            if (plVar4 != (longlong *)0x0) {
              LOCK();
              plVar1 = plVar4 + 1;
              *(int *)plVar1 = (int)*plVar1 + -1;
              UNLOCK();
              if ((int)*plVar1 == 0) {
                (**(code **)(*plVar4 + 8))(plVar4);
                LOCK();
                piVar2 = (int *)((longlong)plVar4 + 0xc);
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  (**(code **)(*plVar4 + 0x10))(plVar4);
                }
              }
            }
          }
        }
      }
      else if (((cVar7 == '\0') && (*(int *)(lVar9 + 0x1c) != 0)) &&
              (cVar7 = JumpTo_1400be6b0_1401ffbb0
                                 (*(undefined8 *)(param_1 + 0x3f0),*(int *)(lVar9 + 0x1c)),
              cVar7 != '\0')) {
        *(undefined1 *)(lVar9 + 0x26) = 1;
      }
      bVar6 = 0 < (longlong)uVar10;
      uVar10 = uVar10 - 1;
    } while (bVar6);
  }
  return;
}

