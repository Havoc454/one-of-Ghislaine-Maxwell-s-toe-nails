/* 142391650 | Ghidra decompilation */

void FUN_142391650(longlong *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  bool bVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  
  lVar3 = *param_1;
  if (*(char *)(lVar3 + 0x38a) == '\x01') {
    bVar7 = *param_2 == -0x944eb92 || *param_2 == -0x4d8372ff;
  }
  else {
    bVar7 = false;
  }
  lVar4 = *(longlong *)(param_2 + 2);
  uVar1 = *(ushort *)(param_2 + 4);
  if (uVar1 != 0) {
    fVar9 = 0.01;
    lVar8 = 0;
    fVar10 = 0.0;
    do {
      lVar6 = FUN_14194e780(*(undefined8 *)(lRam0000000149df78e0 + 0xc80),
                            *(undefined4 *)(lVar4 + lVar8));
      if (lVar6 != 0) {
        iVar2 = *(int *)(lVar6 + 4);
        if (iVar2 < -0x2f052b3d) {
          if (iVar2 < -0x486b9bce) {
            if (iVar2 < -0x7539cca3) {
              if (iVar2 == -0x7cf2191b) goto code_r0x000142391504;
              if (iVar2 == -0x77bc047d) goto code_r0x0001423914f7;
            }
            else if (iVar2 == -0x7539cca3) {
code_r0x0001423914f7:
              if (!bVar7) {
                *(undefined1 *)(lVar3 + 0x170) = 1;
              }
            }
            else if (iVar2 == -0x6bbf2479) {
              *(undefined1 *)(lVar3 + 0x5a) = 1;
            }
            else if (iVar2 == -0x51266922) goto code_r0x0001423914be;
          }
          else if (iVar2 < -0x4317a4c8) {
            if (iVar2 == -0x486b9bce) goto code_r0x000142391504;
            if (iVar2 == -0x448b1765) goto code_r0x0001423914f7;
          }
          else if (iVar2 == -0x4317a4c8) {
            if (!bVar7) {
              *(undefined1 *)(lVar3 + 0x59) = 1;
            }
          }
          else if (iVar2 == -0x3e89708e) {
            if (!bVar7) {
              *(undefined1 *)(lVar3 + 0x171) = 1;
            }
          }
          else if ((iVar2 == -0x35dc5f1e) && (!bVar7)) {
            *(float *)(lVar3 + 0x16c) = fVar9 * *(float *)(lVar6 + 0xc);
          }
        }
        else if (iVar2 < 0x4de5e934) {
          if (iVar2 < 0x21300e57) {
            if (iVar2 != -0x2f052b3d) {
              if ((iVar2 == 0x195bf25c) && (!bVar7)) {
                *(float *)(lVar3 + 0x54) = fVar9 * *(float *)(lVar6 + 0xc);
                *(undefined1 *)(lVar3 + 0xb0) = 1;
              }
              goto code_r0x000142391569;
            }
          }
          else if (iVar2 != 0x21300e57) {
            if (iVar2 == 0x283bf6dd) {
              if (fVar10 <= *(float *)(lVar6 + 0xc)) {
                if (!bVar7) {
                  *(float *)(lVar3 + 0x54) = *(float *)(lVar6 + 0xc) * fVar9;
                }
              }
              else {
                *(undefined1 *)(lVar3 + 0x5b) = 1;
              }
            }
            else if (iVar2 == 0x3f5b3e5e) goto code_r0x0001423914be;
            goto code_r0x000142391569;
          }
code_r0x0001423914be:
          if (!bVar7) {
            *(undefined1 *)(lVar3 + 0x108) = 1;
          }
        }
        else if (iVar2 < 0x657862a6) {
          if (iVar2 == 0x4de5e934) {
code_r0x000142391504:
            if (!bVar7) {
              *(undefined1 *)(lVar3 + 0x58) = 1;
            }
          }
          else if (iVar2 == 0x4def589f) {
            if (!bVar7) {
              *(undefined1 *)(lVar3 + 0x109) = 1;
            }
          }
          else if (iVar2 == 0x54d1faca) goto code_r0x000142391504;
        }
        else if (iVar2 == 0x657862a6) {
          if (!bVar7) {
            *(float *)(lVar3 + 0x104) = fVar9 * *(float *)(lVar6 + 0xc);
          }
        }
        else if (iVar2 == 0x6705ea55) {
          JumpTo_140b84c30_140b84c10(lVar3 + 0x27c,1,0);
        }
        else if (iVar2 == 0x70c583ba) goto code_r0x0001423914f7;
      }
code_r0x000142391569:
      cVar5 = FUN_140450910(*(undefined4 *)(lVar3 + 0x380));
      if (cVar5 == '\0') {
        FUN_1404509f0((undefined4 *)(lVar3 + 0x380),0x399626f0);
      }
      lVar8 = lVar8 + 4;
      *(undefined1 *)(lVar3 + 0x385) = 1;
    } while ((ulonglong)uVar1 * 4 != lVar8);
  }
  return;
}

