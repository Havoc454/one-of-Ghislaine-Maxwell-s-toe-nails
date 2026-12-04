/* 142bc53b0 | Ghidra decompilation */

void thunk_FUN_140abe480(void)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  longlong lVar4;
  uint uVar5;
  
  if (uRam000000014abcd9a8 != 0) {
    lVar4 = lRam000000014abcd9a0;
    uVar5 = uRam000000014abcd958;
    do {
      uVar2 = (ulonglong)uRam000000014abcd9a8;
      uRam000000014abcd9a8 = uRam000000014abcd9a8 - 1;
      uVar1 = *(uint *)(lVar4 + -4 + uVar2 * 4);
      if (uVar5 == 0) {
        uVar5 = 0;
      }
      else {
        for (puVar3 = *(uint **)(lRam000000014abcd950 + ((ulonglong)uVar1 % (ulonglong)uVar5) * 8);
            puVar3 != (uint *)0x0; puVar3 = *(uint **)(puVar3 + 4)) {
          if (uVar1 == *puVar3) {
            if (puVar3[2] == 0) {
              FUN_144fefc30(puVar3 + 1);
              FUN_142bc53c0(uVar1);
              lVar4 = lRam000000014abcd9a0;
              uVar5 = uRam000000014abcd958;
            }
            break;
          }
        }
      }
    } while (uRam000000014abcd9a8 != 0);
  }
  return;
}

