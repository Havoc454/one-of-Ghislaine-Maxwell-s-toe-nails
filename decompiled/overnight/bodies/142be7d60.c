/* 142be7d60 | Ghidra decompilation */

void FUN_142be7d60(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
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
      goto code_r0x000145beed74;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145beed74:
  lVar8 = (ulonglong)(*param_2 & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      puVar2 = *(undefined8 **)(lVar1 + 8 + lVar5);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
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
            goto code_r0x000145beeee5;
          }
        } while (uVar4 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000145beeee5:
      uVar4 = uVar3;
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
  lVar1 = *(longlong *)(param_2 + 6);
  uVar7 = param_2[4] * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
      goto code_r0x000145beedb5;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145beedb5:
  lVar8 = (ulonglong)(param_2[4] & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      puVar2 = *(undefined8 **)(lVar1 + 8 + lVar5);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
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
            goto code_r0x000145beef90;
          }
        } while (uVar4 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000145beef90:
      uVar4 = uVar3;
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
  lVar1 = *(longlong *)(param_2 + 10);
  uVar7 = param_2[8] * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lVar1)))
      goto code_r0x000145beedf6;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145beedf6:
  lVar8 = (ulonglong)(param_2[8] & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      puVar2 = *(undefined8 **)(lVar1 + 8 + lVar5);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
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
            goto code_r0x000145bef03e;
          }
        } while (uVar4 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000145bef03e:
      uVar4 = uVar3;
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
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

