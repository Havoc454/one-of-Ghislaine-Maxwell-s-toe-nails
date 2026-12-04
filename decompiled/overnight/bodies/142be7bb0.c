/* 142be7bb0 | Ghidra decompilation */

void FUN_142be7bb0(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar2 = lRam0000000147c22958;
  uVar7 = uRam0000000147c22950 * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lRam0000000147c22958)))
      goto code_r0x000145beed74;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145beed74:
  lVar8 = (ulonglong)(uRam0000000147c22950 & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      puVar1 = *(undefined8 **)(lVar2 + 8 + lVar5);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar3 = uVar7;
      if (uVar4 != uVar7) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar7 <= uVar4) break;
            uVar3 = uVar4;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar2)))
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
  lVar2 = lRam0000000147c22968;
  uVar7 = uRam0000000147c22960 * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lRam0000000147c22968)))
      goto code_r0x000145beedb5;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145beedb5:
  lVar8 = (ulonglong)(uRam0000000147c22960 & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      puVar1 = *(undefined8 **)(lVar2 + 8 + lVar5);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar3 = uVar7;
      if (uVar4 != uVar7) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar7 <= uVar4) break;
            uVar3 = uVar4;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar2)))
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
  lVar2 = lRam0000000147c22978;
  uVar7 = uRam0000000147c22970 * 0x10;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                  (ulonglong)(uVar4 >> 4) * 0x110 + lRam0000000147c22978)))
      goto code_r0x000145beedf6;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar4 = uVar7;
  }
code_r0x000145beedf6:
  lVar8 = (ulonglong)(uRam0000000147c22970 & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar4 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar4 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      puVar1 = *(undefined8 **)(lVar2 + 8 + lVar5);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar3 = uVar7;
      if (uVar4 != uVar7) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar7 <= uVar4) break;
            uVar3 = uVar4;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar2)))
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
  FUN_140cb9ac0(0x147c22970);
  if (lRam0000000147c22978 != 0) {
    FreeGameMemory();
  }
  lRam0000000147c22978 = 0;
  FUN_140cb9ac0(0x147c22960);
  if (lRam0000000147c22968 != 0) {
    FreeGameMemory();
  }
  lRam0000000147c22968 = 0;
  FUN_140cb9ac0(0x147c22950);
  if (lRam0000000147c22958 != 0) {
    FreeGameMemory();
  }
  lRam0000000147c22958 = 0;
  return;
}

