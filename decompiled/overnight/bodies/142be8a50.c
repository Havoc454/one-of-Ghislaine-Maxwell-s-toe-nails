/* 142be8a50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142be8a50(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  uint uVar4;
  char cVar5;
  ushort uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong *unaff_RBP;
  uint uVar11;
  longlong *plVar12;
  longlong *unaff_RDI;
  longlong lVar13;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar11 = *(uint *)(param_2 + 0x11c);
  if (uVar11 != 0) {
    uVar9 = 0;
    do {
      lVar8 = *(longlong *)(*(longlong *)(param_2 + 0x120) + uVar9 * 8);
      if (lVar8 != 0) {
        FUN_142bea2a0(lVar8);
        FreeGameMemory(lVar8,0x50);
        uVar11 = *(uint *)(param_2 + 0x11c);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar11);
  }
  lVar8 = *(longlong *)(param_2 + 0x130);
  uVar11 = *(uint *)(param_2 + 0x128) * 0x10;
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                  (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
      goto code_r0x000142be8af0;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    uVar10 = uVar11;
  }
code_r0x000142be8af0:
  lVar13 = (ulonglong)(*(uint *)(param_2 + 0x128) & 0xfffffff) * 0x110;
  uVar9 = (ulonglong)((uVar10 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar10 >> 4) * 0x110;
  if (lVar7 + uVar9 != lVar13) {
    lVar7 = lVar7 + 0x10 + uVar9;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar7);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar4 = uVar11;
      if (uVar10 != uVar11) {
        do {
          while( true ) {
            uVar10 = uVar10 + 1;
            if (uVar11 <= uVar10) break;
            uVar4 = uVar10;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                        (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
            goto code_r0x000142be8b6b;
          }
        } while (uVar10 != uVar11);
        uVar4 = uVar11;
      }
code_r0x000142be8b6b:
      uVar10 = uVar4;
      lVar7 = (ulonglong)(uVar10 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar10 & 0xf) << 4);
    } while (lVar7 != lVar13 + 0x10);
  }
  lVar8 = *(longlong *)(param_2 + 0x140);
  uVar11 = *(uint *)(param_2 + 0x138) * 0x10;
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                  (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
      goto code_r0x000142be8bcb;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    uVar10 = uVar11;
  }
code_r0x000142be8bcb:
  lVar13 = (ulonglong)(*(uint *)(param_2 + 0x138) & 0xfffffff) * 0x110;
  uVar9 = (ulonglong)((uVar10 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar10 >> 4) * 0x110;
  if (lVar7 + uVar9 != lVar13) {
    lVar7 = lVar7 + 0x10 + uVar9;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar7);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar4 = uVar11;
      if (uVar10 != uVar11) {
        do {
          while( true ) {
            uVar10 = uVar10 + 1;
            if (uVar11 <= uVar10) break;
            uVar4 = uVar10;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                        (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
            goto code_r0x000142be8c46;
          }
        } while (uVar10 != uVar11);
        uVar4 = uVar11;
      }
code_r0x000142be8c46:
      uVar10 = uVar4;
      lVar7 = (ulonglong)(uVar10 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar10 & 0xf) << 4);
    } while (lVar7 != lVar13 + 0x10);
  }
  lVar8 = *(longlong *)(param_2 + 0x150);
  uVar11 = *(uint *)(param_2 + 0x148) * 0x10;
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                  (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
      goto code_r0x000142be8ca6;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    uVar10 = uVar11;
  }
code_r0x000142be8ca6:
  lVar13 = (ulonglong)(*(uint *)(param_2 + 0x148) & 0xfffffff) * 0x110;
  uVar9 = (ulonglong)((uVar10 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar10 >> 4) * 0x110;
  if (lVar7 + uVar9 != lVar13) {
    lVar7 = lVar7 + 0x10 + uVar9;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar7);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar4 = uVar11;
      if (uVar10 != uVar11) {
        do {
          while( true ) {
            uVar10 = uVar10 + 1;
            if (uVar11 <= uVar10) break;
            uVar4 = uVar10;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                        (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
            goto code_r0x000142be8d21;
          }
        } while (uVar10 != uVar11);
        uVar4 = uVar11;
      }
code_r0x000142be8d21:
      uVar10 = uVar4;
      lVar7 = (ulonglong)(uVar10 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar10 & 0xf) << 4);
    } while (lVar7 != lVar13 + 0x10);
  }
  lVar8 = *(longlong *)(param_2 + 0x160);
  uVar11 = *(uint *)(param_2 + 0x158) * 0x10;
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                  (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
      goto code_r0x000142be8d81;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    uVar10 = uVar11;
  }
code_r0x000142be8d81:
  lVar13 = (ulonglong)(*(uint *)(param_2 + 0x158) & 0xfffffff) * 0x110;
  uVar9 = (ulonglong)((uVar10 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar10 >> 4) * 0x110;
  if (lVar7 + uVar9 != lVar13) {
    lVar7 = lVar7 + 0x10 + uVar9;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar7);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar4 = uVar11;
      if (uVar10 != uVar11) {
        do {
          while( true ) {
            uVar10 = uVar10 + 1;
            if (uVar11 <= uVar10) break;
            uVar4 = uVar10;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                        (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
            goto code_r0x000142be8dfc;
          }
        } while (uVar10 != uVar11);
        uVar4 = uVar11;
      }
code_r0x000142be8dfc:
      uVar10 = uVar4;
      lVar7 = (ulonglong)(uVar10 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar10 & 0xf) << 4);
    } while (lVar7 != lVar13 + 0x10);
  }
  lVar8 = *(longlong *)(param_2 + 0x170);
  uVar11 = *(uint *)(param_2 + 0x168) * 0x10;
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                  (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
      goto code_r0x000142be8e5c;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    uVar10 = uVar11;
  }
code_r0x000142be8e5c:
  lVar13 = (ulonglong)(*(uint *)(param_2 + 0x168) & 0xfffffff) * 0x110;
  uVar9 = (ulonglong)((uVar10 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar10 >> 4) * 0x110;
  if (lVar7 + uVar9 != lVar13) {
    lVar7 = lVar7 + 0x10 + uVar9;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar7);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar4 = uVar11;
      if (uVar10 != uVar11) {
        do {
          while( true ) {
            uVar10 = uVar10 + 1;
            if (uVar11 <= uVar10) break;
            uVar4 = uVar10;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                        (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
            goto code_r0x000142be8ed7;
          }
        } while (uVar10 != uVar11);
        uVar4 = uVar11;
      }
code_r0x000142be8ed7:
      uVar10 = uVar4;
      lVar7 = (ulonglong)(uVar10 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar10 & 0xf) << 4);
    } while (lVar7 != lVar13 + 0x10);
  }
  lVar8 = *(longlong *)(param_2 + 0x180);
  uVar11 = *(uint *)(param_2 + 0x178) * 0x10;
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                  (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
      goto code_r0x000142be8f37;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    uVar10 = uVar11;
  }
code_r0x000142be8f37:
  lVar13 = (ulonglong)(*(uint *)(param_2 + 0x178) & 0xfffffff) * 0x110;
  uVar9 = (ulonglong)((uVar10 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar10 >> 4) * 0x110;
  if (lVar7 + uVar9 != lVar13) {
    lVar7 = lVar7 + 0x10 + uVar9;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar7);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar4 = uVar11;
      if (uVar10 != uVar11) {
        do {
          while( true ) {
            uVar10 = uVar10 + 1;
            if (uVar11 <= uVar10) break;
            uVar4 = uVar10;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                        (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
            goto code_r0x000142be8fb2;
          }
        } while (uVar10 != uVar11);
        uVar4 = uVar11;
      }
code_r0x000142be8fb2:
      uVar10 = uVar4;
      lVar7 = (ulonglong)(uVar10 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar10 & 0xf) << 4);
    } while (lVar7 != lVar13 + 0x10);
  }
  lVar8 = *(longlong *)(param_2 + 0x1b0);
  uVar11 = *(uint *)(param_2 + 0x1a8) * 0x10;
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                  (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
      goto code_r0x000142be9012;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    uVar10 = uVar11;
  }
code_r0x000142be9012:
  lVar13 = (ulonglong)(*(uint *)(param_2 + 0x1a8) & 0xfffffff) * 0x110;
  uVar9 = (ulonglong)((uVar10 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar10 >> 4) * 0x110;
  if (lVar7 + uVar9 != lVar13) {
    lVar7 = lVar7 + 0x10 + uVar9;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar7);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar4 = uVar11;
      if (uVar10 != uVar11) {
        do {
          while( true ) {
            uVar10 = uVar10 + 1;
            if (uVar11 <= uVar10) break;
            uVar4 = uVar10;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                        (ulonglong)(uVar10 >> 4) * 0x110 + lVar8)))
            goto code_r0x000142be908d;
          }
        } while (uVar10 != uVar11);
        uVar4 = uVar11;
      }
code_r0x000142be908d:
      uVar10 = uVar4;
      lVar7 = (ulonglong)(uVar10 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar10 & 0xf) << 4);
    } while (lVar7 != lVar13 + 0x10);
  }
  lVar8 = *(longlong *)(param_2 + 0x220);
  uVar11 = *(uint *)(param_2 + 0x218);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x110;
    } while ((ulonglong)uVar11 * 0x110 != lVar7);
    lVar8 = *(longlong *)(param_2 + 0x220);
  }
  *(undefined4 *)(param_2 + 0x21c) = 0;
  if (lVar8 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x218) = 0;
  *(undefined8 *)(param_2 + 0x220) = 0;
  lVar8 = *(longlong *)(param_2 + 0x210);
  uVar11 = *(uint *)(param_2 + 0x208);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 1) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 2) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 3) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 4) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 5) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 6) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 7) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 8) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 9) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 10) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xb) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xc) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xd) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xe) = 0x80;
        FUN_142bea430();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xf) = 0x80;
        FUN_142bea430();
      }
      lVar7 = lVar7 + 0x690;
    } while ((ulonglong)uVar11 * 0x690 != lVar7);
    lVar8 = *(longlong *)(param_2 + 0x210);
  }
  *(undefined4 *)(param_2 + 0x20c) = 0;
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined4 *)(param_2 + 0x208) = 0;
  *(undefined8 *)(param_2 + 0x210) = 0;
  FUN_140cb9ac0(param_2 + 0x1f8);
  if (*(longlong *)(param_2 + 0x200) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x200) = 0;
  lVar8 = *(longlong *)(param_2 + 0x1f0);
  uVar11 = *(uint *)(param_2 + 0x1e8);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x150;
    } while ((ulonglong)uVar11 * 0x150 != lVar7);
    lVar8 = *(longlong *)(param_2 + 0x1f0);
  }
  *(undefined4 *)(param_2 + 0x1ec) = 0;
  if (lVar8 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x1e8) = 0;
  *(undefined8 *)(param_2 + 0x1f0) = 0;
  FUN_140cb9ac0(param_2 + 0x1d8);
  if (*(longlong *)(param_2 + 0x1e0) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x1e0) = 0;
  FUN_140cb9ac0(param_2 + 0x1c8);
  if (*(longlong *)(param_2 + 0x1d0) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x1d0) = 0;
  lVar8 = *(longlong *)(param_2 + 0x1c0);
  uVar11 = *(uint *)(param_2 + 0x1b8);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 1) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 2) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 3) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 4) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 5) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 6) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 7) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 8) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 9) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 10) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xb) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xc) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xd) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xe) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xf) = 0x80;
        FUN_14277c1f0();
      }
      lVar7 = lVar7 + 400;
    } while ((ulonglong)uVar11 * 400 != lVar7);
    lVar8 = *(longlong *)(param_2 + 0x1c0);
  }
  *(undefined4 *)(param_2 + 0x1bc) = 0;
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined4 *)(param_2 + 0x1b8) = 0;
  *(undefined8 *)(param_2 + 0x1c0) = 0;
  FUN_140cb9ac0(param_2 + 0x1a8);
  if (*(longlong *)(param_2 + 0x1b0) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x1b0) = 0;
  lVar8 = *(longlong *)(param_2 + 0x1a0);
  uVar11 = *(uint *)(param_2 + 0x198);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x1c + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x20 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x18 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x20 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + 1 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x34 + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x38 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x30 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x38 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + 2 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x4c + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x50 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x48 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x50 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + 3 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 100 + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x68 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x60 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x68 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + 4 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x7c + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x80 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x78 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x80 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + 5 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x94 + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x98 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x90 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x98 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + 6 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0xac + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0xb0 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0xa8 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0xb0 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + 7 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0xc4 + lVar7) = 0;
        if (*(longlong *)(lVar8 + 200 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0xc0 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 200 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + 8 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0xdc + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0xe0 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0xd8 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0xe0 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + 9 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0xf4 + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0xf8 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0xf0 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0xf8 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + 10 + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x10c + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x110 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x108 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x110 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + 0xb + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x124 + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x128 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x120 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x128 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + 0xc + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x13c + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x140 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x138 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x140 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + 0xd + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x154 + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x158 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x150 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x158 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + 0xe + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x16c + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x170 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x168 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x170 + lVar7) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + 0xf + lVar7) = 0x80;
        *(undefined4 *)(lVar8 + 0x184 + lVar7) = 0;
        if (*(longlong *)(lVar8 + 0x188 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + 0x180 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x188 + lVar7) = 0;
      }
      lVar7 = lVar7 + 400;
    } while ((ulonglong)uVar11 * 400 != lVar7);
    lVar8 = *(longlong *)(param_2 + 0x1a0);
  }
  *(undefined4 *)(param_2 + 0x19c) = 0;
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined4 *)(param_2 + 0x198) = 0;
  *(undefined8 *)(param_2 + 0x1a0) = 0;
  lVar8 = *(longlong *)(param_2 + 400);
  uVar11 = *(uint *)(param_2 + 0x188);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 1) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 2) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 3) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 4) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 5) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 6) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 7) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 8) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 9) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 10) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xb) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xc) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xd) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xe) = 0x80;
        FUN_14277c1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7 + 0xf) = 0x80;
        FUN_14277c1f0();
      }
      lVar7 = lVar7 + 400;
    } while ((ulonglong)uVar11 * 400 != lVar7);
    lVar8 = *(longlong *)(param_2 + 400);
  }
  *(undefined4 *)(param_2 + 0x18c) = 0;
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined4 *)(param_2 + 0x188) = 0;
  *(undefined8 *)(param_2 + 400) = 0;
  FUN_140cb9ac0(param_2 + 0x178);
  if (*(longlong *)(param_2 + 0x180) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x180) = 0;
  FUN_140cb9ac0(param_2 + 0x168);
  if (*(longlong *)(param_2 + 0x170) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x170) = 0;
  lVar8 = *(longlong *)(param_2 + 0x160);
  uVar11 = *(uint *)(param_2 + 0x158);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x110;
    } while ((ulonglong)uVar11 * 0x110 != lVar7);
    lVar8 = *(longlong *)(param_2 + 0x160);
  }
  *(undefined4 *)(param_2 + 0x15c) = 0;
  if (lVar8 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x158) = 0;
  *(undefined8 *)(param_2 + 0x160) = 0;
  lVar8 = *(longlong *)(param_2 + 0x150);
  uVar11 = *(uint *)(param_2 + 0x148);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x110;
    } while ((ulonglong)uVar11 * 0x110 != lVar7);
    lVar8 = *(longlong *)(param_2 + 0x150);
  }
  *(undefined4 *)(param_2 + 0x14c) = 0;
  if (lVar8 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x148) = 0;
  *(undefined8 *)(param_2 + 0x150) = 0;
  lVar8 = *(longlong *)(param_2 + 0x140);
  uVar11 = *(uint *)(param_2 + 0x138);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar7))) {
        *(undefined1 *)(lVar8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar7))) {
        *(undefined1 *)(lVar8 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar7))) {
        *(undefined1 *)(lVar8 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar7))) {
        *(undefined1 *)(lVar8 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar7))) {
        *(undefined1 *)(lVar8 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar7))) {
        *(undefined1 *)(lVar8 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar7))) {
        *(undefined1 *)(lVar8 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar7))) {
        *(undefined1 *)(lVar8 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar7))) {
        *(undefined1 *)(lVar8 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar7))) {
        *(undefined1 *)(lVar8 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar7))) {
        *(undefined1 *)(lVar8 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar7))) {
        *(undefined1 *)(lVar8 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar7))) {
        *(undefined1 *)(lVar8 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar7))) {
        *(undefined1 *)(lVar8 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar7))) {
        *(undefined1 *)(lVar8 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar7))) {
        *(undefined1 *)(lVar8 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x110;
    } while ((ulonglong)uVar11 * 0x110 != lVar7);
    lVar8 = *(longlong *)(param_2 + 0x140);
  }
  *(undefined4 *)(param_2 + 0x13c) = 0;
  if (lVar8 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x138) = 0;
  *(undefined8 *)(param_2 + 0x140) = 0;
  FUN_140cb9ac0(param_2 + 0x128);
  if (*(longlong *)(param_2 + 0x130) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x130) = 0;
  *(undefined4 *)(param_2 + 0x11c) = 0;
  if (*(longlong *)(param_2 + 0x120) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x118) = 0;
  *(undefined8 *)(param_2 + 0x120) = 0;
  uVar6 = *(ushort *)(param_2 + 0x112);
  if ((ulonglong)uVar6 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x108);
    lVar7 = 0;
    do {
      FUN_142bea310(lVar8 + lVar7);
      lVar7 = lVar7 + 0x108;
    } while ((ulonglong)uVar6 * 0x100 + (ulonglong)uVar6 * 8 != lVar7);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar6 = *(ushort *)(param_2 + 0xf0);
  if (uVar6 != 0) {
    uVar9 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0xe8) + uVar9 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar6 = *(ushort *)(param_2 + 0xf0);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar6);
  }
  uVar6 = *(ushort *)(param_2 + 0x100);
  if (uVar6 != 0) {
    uVar9 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0xf8) + uVar9 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar6 = *(ushort *)(param_2 + 0x100);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar6);
  }
  if ((*(short *)(param_2 + 0x102) != 0) && (*(longlong *)(param_2 + 0xf8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xf2) != 0) && (*(longlong *)(param_2 + 0xe8) != 0)) {
    FreeGameMemory();
  }
  FUN_142bea3e0(param_2 + 0x78);
  puVar1 = *(undefined8 **)(param_2 + 0x10);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  if ((*(short *)(param_2 + 0x32) != 0) && (*(longlong *)(param_2 + 0x28) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x22) == 0) || (uVar9 = *(ulonglong *)(param_2 + 0x18), uVar9 == 0)) {
    return;
  }
  if (uVar9 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar12 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar12 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar3;
      plVar12 = plVar3;
    }
    cVar5 = (**(code **)(*plVar12 + 200))(plVar12,uVar9);
    if (cVar5 != '\0') {
      if (uVar9 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar12 + 0x10))();
      return;
    }
    if (((uVar9 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar9))
       && ((uVar9 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar9)))
       ) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RBP != (longlong *)0x0; unaff_RBP = (longlong *)unaff_RBP[1]) {
        cVar5 = (**(code **)(*unaff_RBP + 200))(unaff_RBP,uVar9);
        if (cVar5 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RBP != (longlong *)0x0) {
            FUN_140093420(unaff_RBP,uVar9);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBP == unaff_RDI) break;
      }
      FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

