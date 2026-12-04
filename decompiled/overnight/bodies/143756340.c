/* 143756340 | Ghidra decompilation */

void FUN_143756340(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar1 = *(longlong *)(param_2 + 2);
  uVar7 = *param_2 * 0x10;
  if (uVar7 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                  (ulonglong)(uVar6 >> 4) * 0x110 + lVar1)))
      goto code_r0x000143756398;
      uVar6 = uVar6 + 1;
    } while (uVar7 != uVar6);
    uVar6 = uVar7;
  }
code_r0x000143756398:
  lVar8 = (ulonglong)(*param_2 & 0xfffffff) * 0x110;
  uVar5 = (ulonglong)((uVar6 & 0xf) << 4);
  lVar4 = (ulonglong)(uVar6 >> 4) * 0x110;
  if (lVar4 + uVar5 != lVar8) {
    lVar4 = lVar4 + 0x10 + uVar5;
    do {
      puVar2 = *(undefined8 **)(lVar1 + 8 + lVar4);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      uVar3 = uVar7;
      if (uVar6 != uVar7) {
        do {
          while( true ) {
            uVar6 = uVar6 + 1;
            if (uVar7 <= uVar6) break;
            uVar3 = uVar6;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                        (ulonglong)(uVar6 >> 4) * 0x110 + lVar1)))
            goto code_r0x000143756413;
          }
        } while (uVar6 != uVar7);
        uVar3 = uVar7;
      }
code_r0x000143756413:
      uVar6 = uVar3;
      lVar4 = (ulonglong)(uVar6 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar6 & 0xf) << 4);
    } while (lVar4 != lVar8 + 0x10);
  }
  FUN_140cb9ac0(param_2);
  FUN_140cb9ac0(param_2);
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

