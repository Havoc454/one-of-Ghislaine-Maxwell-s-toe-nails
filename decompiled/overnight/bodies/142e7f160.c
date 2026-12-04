/* 142e7f160 | Ghidra decompilation */

void FUN_142e7f160(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar2 = lRam0000000147ed0a10;
  uVar7 = uRam0000000147ed0a08 * 0x10;
  if (uVar7 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                  (ulonglong)(uVar6 >> 4) * 0x110 + lRam0000000147ed0a10)))
      goto code_r0x00014277c238;
      uVar6 = uVar6 + 1;
    } while (uVar7 != uVar6);
    uVar6 = uVar7;
  }
code_r0x00014277c238:
  lVar8 = (ulonglong)(uRam0000000147ed0a08 & 0xfffffff) * 0x110;
  uVar5 = (ulonglong)((uVar6 & 0xf) << 4);
  lVar4 = (ulonglong)(uVar6 >> 4) * 0x110;
  if (lVar4 + uVar5 != lVar8) {
    lVar4 = lVar4 + 0x10 + uVar5;
    do {
      puVar1 = *(undefined8 **)(lVar2 + 8 + lVar4);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar3 = uVar7;
      if (uVar6 != uVar7) {
        do {
          while( true ) {
            uVar6 = uVar6 + 1;
            if (uVar7 <= uVar6) break;
            uVar3 = uVar6;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                        (ulonglong)(uVar6 >> 4) * 0x110 + lVar2)))
            goto code_r0x00014277c2b3;
          }
        } while (uVar6 != uVar7);
        uVar3 = uVar7;
      }
code_r0x00014277c2b3:
      uVar6 = uVar3;
      lVar4 = (ulonglong)(uVar6 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar6 & 0xf) << 4);
    } while (lVar4 != lVar8 + 0x10);
  }
  FUN_140cb9ac0(0x147ed0a08);
  if (lRam0000000147ed0a10 != 0) {
    FreeGameMemory();
  }
  lRam0000000147ed0a10 = 0;
  return;
}

