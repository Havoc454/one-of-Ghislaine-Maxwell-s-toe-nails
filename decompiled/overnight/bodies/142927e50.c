/* 142927e50 | Ghidra decompilation */

void FUN_142927e50(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar1 = *(longlong *)(param_2 + 2);
  uVar7 = *param_2 * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
      goto code_r0x000145c601f6;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145c601f6:
  lVar8 = (ulonglong)(*param_2 & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      plVar2 = *(longlong **)(lVar1 + 8 + lVar5);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x18))(plVar2,1);
      }
      uVar3 = uVar7;
      if (uVar4 != uVar7) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar7 <= uVar4) break;
            uVar3 = uVar4;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
            goto code_r0x000145c6046d;
          }
        } while (uVar4 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000145c6046d:
      uVar4 = uVar3;
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
  FUN_140cb9ac0();
  lVar1 = *(longlong *)(param_2 + 6);
  uVar7 = param_2[4] * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
      goto code_r0x000145c6023f;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145c6023f:
  lVar8 = (ulonglong)(param_2[4] & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      plVar2 = *(longlong **)(lVar1 + 8 + lVar5);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x18))(plVar2,1);
      }
      uVar3 = uVar7;
      if (uVar4 != uVar7) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar7 <= uVar4) break;
            uVar3 = uVar4;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
            goto code_r0x000145c6051b;
          }
        } while (uVar4 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000145c6051b:
      uVar4 = uVar3;
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
  FUN_140cb9ac0();
  lVar1 = *(longlong *)(param_2 + 0xe);
  uVar7 = param_2[0xc] * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
      goto code_r0x000145c60290;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145c60290:
  lVar8 = (ulonglong)(param_2[0xc] & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      plVar2 = *(longlong **)(lVar1 + 8 + lVar5);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x18))(plVar2,1);
      }
      uVar3 = uVar7;
      if (uVar4 != uVar7) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar7 <= uVar4) break;
            uVar3 = uVar4;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
            goto code_r0x000145c605cf;
          }
        } while (uVar4 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000145c605cf:
      uVar4 = uVar3;
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
  FUN_140cb9ac0();
  lVar1 = *(longlong *)(param_2 + 0x12);
  uVar7 = param_2[0x10] * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
      goto code_r0x000145c602e0;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145c602e0:
  lVar8 = (ulonglong)(param_2[0x10] & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      plVar2 = *(longlong **)(lVar1 + 8 + lVar5);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x18))(plVar2,1);
      }
      uVar3 = uVar7;
      if (uVar4 != uVar7) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar7 <= uVar4) break;
            uVar3 = uVar4;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
            goto code_r0x000145c60683;
          }
        } while (uVar4 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000145c60683:
      uVar4 = uVar3;
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
  FUN_140cb9ac0();
  lVar1 = *(longlong *)(param_2 + 10);
  uVar7 = param_2[8] * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
      goto code_r0x000145c6032f;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145c6032f:
  lVar8 = (ulonglong)(param_2[8] & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      plVar2 = *(longlong **)(lVar1 + 8 + lVar5);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x18))(plVar2,1);
      }
      uVar3 = uVar7;
      if (uVar4 != uVar7) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar7 <= uVar4) break;
            uVar3 = uVar4;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
            goto code_r0x000145c6072f;
          }
        } while (uVar4 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000145c6072f:
      uVar4 = uVar3;
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
  FUN_140cb9ac0(param_2 + 8);
  FUN_145c607c0(param_2 + 0x14);
  FUN_140cb9ac0(param_2 + 0x10);
  if (*(longlong *)(param_2 + 0x12) != 0) {
    FreeGameMemory();
  }
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  FUN_140cb9ac0(param_2 + 0xc);
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FreeGameMemory();
  }
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  FUN_140cb9ac0(param_2 + 8);
  if (*(longlong *)(param_2 + 10) != 0) {
    FreeGameMemory();
  }
  param_2[10] = 0;
  param_2[0xb] = 0;
  FUN_140cb9ac0(param_2 + 4);
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[6] = 0;
  param_2[7] = 0;
  FUN_140cb9ac0(param_2);
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

