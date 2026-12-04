/* 1441c4110 | Ghidra decompilation */

void FUN_1441c4110(undefined8 param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  uint uVar9;
  longlong *plVar10;
  
  lVar6 = *(longlong *)(param_2 + 2);
  uVar5 = *param_2 * 0x10;
  if (uVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar9 & 0xf) +
                                  (ulonglong)(uVar9 >> 4) * 0x110 + lVar6)))
      goto code_r0x0001441c4172;
      uVar9 = uVar9 + 1;
    } while (uVar5 != uVar9);
    uVar9 = uVar5;
  }
code_r0x0001441c4172:
  lVar3 = (ulonglong)(uVar9 >> 4) * 0x110;
  uVar4 = (ulonglong)((uVar9 & 0xf) << 4);
  if (lVar3 + uVar4 != (ulonglong)(*param_2 & 0xfffffff) * 0x110) {
    lVar3 = lVar3 + 0x10 + uVar4 + lVar6;
    do {
      puVar1 = *(undefined8 **)(lVar3 + 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar2 = uVar5;
      if (uVar9 != uVar5) {
        do {
          while( true ) {
            uVar9 = uVar9 + 1;
            if (uVar5 <= uVar9) break;
            uVar2 = uVar9;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar9 & 0xf) +
                                        (ulonglong)(uVar9 >> 4) * 0x110 + lVar6)))
            goto code_r0x0001441c41f3;
          }
        } while (uVar9 != uVar5);
        uVar2 = uVar5;
      }
code_r0x0001441c41f3:
      uVar9 = uVar2;
      uVar4 = (ulonglong)((uVar9 & 0xf) << 4);
      lVar7 = (ulonglong)(uVar9 >> 4) * 0x110 + lVar6;
      lVar3 = uVar4 + 0x10 + lVar7;
    } while (lVar7 + uVar4 != (ulonglong)(*param_2 & 0xfffffff) * 0x110 + *(longlong *)(param_2 + 2)
            );
  }
  lVar6 = *(longlong *)(param_2 + 6);
  uVar5 = param_2[4] * 0x10;
  if (uVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar9 & 0xf) +
                                  (ulonglong)(uVar9 >> 4) * 0x110 + lVar6)))
      goto code_r0x0001441c4274;
      uVar9 = uVar9 + 1;
    } while (uVar5 != uVar9);
    uVar9 = uVar5;
  }
code_r0x0001441c4274:
  lVar3 = (ulonglong)(uVar9 >> 4) * 0x110;
  uVar4 = (ulonglong)((uVar9 & 0xf) << 4);
  if (lVar3 + uVar4 != (ulonglong)(param_2[4] & 0xfffffff) * 0x110) {
    lVar3 = lVar3 + 0x10 + uVar4 + lVar6;
    do {
      puVar1 = *(undefined8 **)(lVar3 + 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar2 = uVar5;
      if (uVar9 != uVar5) {
        do {
          while( true ) {
            uVar2 = uVar9 + 1;
            uVar9 = uVar2;
            if (uVar5 <= uVar2) break;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar2 & 0xf) +
                                        (ulonglong)(uVar2 >> 4) * 0x110 + lVar6)))
            goto code_r0x0001441c42f5;
          }
        } while (uVar2 != uVar5);
        uVar2 = uVar5;
      }
code_r0x0001441c42f5:
      uVar4 = (ulonglong)((uVar2 & 0xf) << 4);
      lVar7 = (ulonglong)(uVar2 >> 4) * 0x110 + lVar6;
      lVar3 = uVar4 + 0x10 + lVar7;
      uVar9 = uVar2;
    } while (lVar7 + uVar4 !=
             (ulonglong)(param_2[4] & 0xfffffff) * 0x110 + *(longlong *)(param_2 + 6));
  }
  lVar6 = *(longlong *)(param_2 + 0x22);
  if ((ulonglong)param_2[0x20] != 0) {
    plVar10 = (longlong *)(lVar6 + 0x30);
    lVar3 = (ulonglong)param_2[0x20] * 0x290 + lVar6;
    do {
      lVar7 = 0;
      plVar8 = plVar10;
      do {
        if (!SBORROW1('\0',*(char *)(lVar6 + lVar7))) {
          *(undefined1 *)(lVar6 + lVar7) = 0x80;
          *(undefined4 *)((longlong)plVar8 + -4) = 0;
          if (*plVar8 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar8 + -1) = 0;
          *plVar8 = 0;
          *(undefined4 *)((longlong)plVar8 + -0x14) = 0;
          if (plVar8[-2] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar8 + -3) = 0;
          plVar8[-2] = 0;
        }
        lVar7 = lVar7 + 1;
        plVar8 = plVar8 + 5;
      } while (lVar7 != 0x10);
      lVar6 = lVar6 + 0x290;
      plVar10 = plVar10 + 0x52;
    } while (lVar6 != lVar3);
    lVar6 = *(longlong *)(param_2 + 0x22);
  }
  param_2[0x21] = 0;
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  param_2[0x20] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  lVar6 = *(longlong *)(param_2 + 0x1e);
  uVar5 = param_2[0x1c];
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar3))) {
        *(undefined1 *)(lVar6 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x1c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x20 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x18 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x20 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar3))) {
        *(undefined1 *)(lVar6 + 1 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x34 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x38 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x30 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x38 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar3))) {
        *(undefined1 *)(lVar6 + 2 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x4c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x50 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x48 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x50 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar3))) {
        *(undefined1 *)(lVar6 + 3 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 100 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x68 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x60 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x68 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar3))) {
        *(undefined1 *)(lVar6 + 4 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x7c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x80 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x78 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x80 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar3))) {
        *(undefined1 *)(lVar6 + 5 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x94 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x98 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x90 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x98 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar3))) {
        *(undefined1 *)(lVar6 + 6 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0xac + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0xb0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xa8 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0xb0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar3))) {
        *(undefined1 *)(lVar6 + 7 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0xc4 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 200 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xc0 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 200 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar3))) {
        *(undefined1 *)(lVar6 + 8 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0xdc + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0xe0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xd8 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0xe0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar3))) {
        *(undefined1 *)(lVar6 + 9 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0xf4 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0xf8 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xf0 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0xf8 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar3))) {
        *(undefined1 *)(lVar6 + 10 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x10c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x110 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x108 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x110 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar3))) {
        *(undefined1 *)(lVar6 + 0xb + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x124 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x128 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x120 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x128 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar3))) {
        *(undefined1 *)(lVar6 + 0xc + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x13c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x140 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x138 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x140 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar3))) {
        *(undefined1 *)(lVar6 + 0xd + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x154 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x158 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x150 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x158 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar3))) {
        *(undefined1 *)(lVar6 + 0xe + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x16c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x170 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x168 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x170 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar3))) {
        *(undefined1 *)(lVar6 + 0xf + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x184 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x188 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x180 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x188 + lVar3) = 0;
      }
      lVar3 = lVar3 + 400;
    } while ((ulonglong)uVar5 * 400 != lVar3);
    lVar6 = *(longlong *)(param_2 + 0x1e);
  }
  param_2[0x1d] = 0;
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  param_2[0x1c] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x19] = 0;
  if (*(longlong *)(param_2 + 0x1a) != 0) {
    FreeGameMemory();
  }
  param_2[0x18] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x15] = 0;
  if (*(longlong *)(param_2 + 0x16) != 0) {
    FreeGameMemory();
  }
  param_2[0x14] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  lVar6 = *(longlong *)(param_2 + 0x12);
  uVar5 = param_2[0x11];
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar6 + 4 + lVar3) = 0;
      if (*(longlong *)(lVar6 + 8 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + lVar3) = 0;
      *(undefined8 *)(lVar6 + 8 + lVar3) = 0;
      lVar3 = lVar3 + 0x18;
    } while ((ulonglong)uVar5 * 0x18 != lVar3);
    lVar6 = *(longlong *)(param_2 + 0x12);
  }
  param_2[0x11] = 0;
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  param_2[0x10] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  lVar6 = *(longlong *)(param_2 + 0xe);
  uVar5 = param_2[0xc];
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar3))) {
        *(undefined1 *)(lVar6 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x1c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x20 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x18 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x20 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar3))) {
        *(undefined1 *)(lVar6 + 1 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x34 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x38 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x30 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x38 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar3))) {
        *(undefined1 *)(lVar6 + 2 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x4c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x50 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x48 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x50 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar3))) {
        *(undefined1 *)(lVar6 + 3 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 100 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x68 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x60 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x68 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar3))) {
        *(undefined1 *)(lVar6 + 4 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x7c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x80 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x78 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x80 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar3))) {
        *(undefined1 *)(lVar6 + 5 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x94 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x98 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x90 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x98 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar3))) {
        *(undefined1 *)(lVar6 + 6 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0xac + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0xb0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xa8 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0xb0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar3))) {
        *(undefined1 *)(lVar6 + 7 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0xc4 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 200 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xc0 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 200 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar3))) {
        *(undefined1 *)(lVar6 + 8 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0xdc + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0xe0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xd8 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0xe0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar3))) {
        *(undefined1 *)(lVar6 + 9 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0xf4 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0xf8 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xf0 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0xf8 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar3))) {
        *(undefined1 *)(lVar6 + 10 + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x10c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x110 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x108 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x110 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar3))) {
        *(undefined1 *)(lVar6 + 0xb + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x124 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x128 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x120 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x128 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar3))) {
        *(undefined1 *)(lVar6 + 0xc + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x13c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x140 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x138 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x140 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar3))) {
        *(undefined1 *)(lVar6 + 0xd + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x154 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x158 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x150 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x158 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar3))) {
        *(undefined1 *)(lVar6 + 0xe + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x16c + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x170 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x168 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x170 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar3))) {
        *(undefined1 *)(lVar6 + 0xf + lVar3) = 0x80;
        *(undefined4 *)(lVar6 + 0x184 + lVar3) = 0;
        if (*(longlong *)(lVar6 + 0x188 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x180 + lVar3) = 0;
        *(undefined8 *)(lVar6 + 0x188 + lVar3) = 0;
      }
      lVar3 = lVar3 + 400;
    } while ((ulonglong)uVar5 * 400 != lVar3);
    lVar6 = *(longlong *)(param_2 + 0xe);
  }
  param_2[0xd] = 0;
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  param_2[0xc] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  FUN_140c10c20(param_2 + 8);
  if (*(longlong *)(param_2 + 10) != 0) {
    FreeGameMemory();
  }
  param_2[10] = 0;
  param_2[0xb] = 0;
  lVar6 = *(longlong *)(param_2 + 6);
  uVar5 = param_2[4];
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar3))) {
        *(undefined1 *)(lVar6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar3))) {
        *(undefined1 *)(lVar6 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar3))) {
        *(undefined1 *)(lVar6 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar3))) {
        *(undefined1 *)(lVar6 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar3))) {
        *(undefined1 *)(lVar6 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar3))) {
        *(undefined1 *)(lVar6 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar3))) {
        *(undefined1 *)(lVar6 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar3))) {
        *(undefined1 *)(lVar6 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar3))) {
        *(undefined1 *)(lVar6 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar3))) {
        *(undefined1 *)(lVar6 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar3))) {
        *(undefined1 *)(lVar6 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar3))) {
        *(undefined1 *)(lVar6 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar3))) {
        *(undefined1 *)(lVar6 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar3))) {
        *(undefined1 *)(lVar6 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar3))) {
        *(undefined1 *)(lVar6 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar3))) {
        *(undefined1 *)(lVar6 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while ((ulonglong)uVar5 * 0x110 != lVar3);
    lVar6 = *(longlong *)(param_2 + 6);
  }
  param_2[5] = 0;
  if (lVar6 != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar6 = *(longlong *)(param_2 + 2);
  uVar5 = *param_2;
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar3))) {
        *(undefined1 *)(lVar6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar3))) {
        *(undefined1 *)(lVar6 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar3))) {
        *(undefined1 *)(lVar6 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar3))) {
        *(undefined1 *)(lVar6 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar3))) {
        *(undefined1 *)(lVar6 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar3))) {
        *(undefined1 *)(lVar6 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar3))) {
        *(undefined1 *)(lVar6 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar3))) {
        *(undefined1 *)(lVar6 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar3))) {
        *(undefined1 *)(lVar6 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar3))) {
        *(undefined1 *)(lVar6 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar3))) {
        *(undefined1 *)(lVar6 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar3))) {
        *(undefined1 *)(lVar6 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar3))) {
        *(undefined1 *)(lVar6 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar3))) {
        *(undefined1 *)(lVar6 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar3))) {
        *(undefined1 *)(lVar6 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar3))) {
        *(undefined1 *)(lVar6 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while ((ulonglong)uVar5 * 0x110 != lVar3);
    lVar6 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar6 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

