/* 142bcdf30 | Ghidra decompilation */

void thunk_FUN_140abe3e0(void)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  longlong lVar4;
  uint uVar5;
  
  if (uRam000000014abcdc58 != 0) {
    lVar4 = lRam000000014abcdc50;
    uVar5 = uRam000000014abcdc08;
    do {
      uVar2 = (ulonglong)uRam000000014abcdc58;
      uRam000000014abcdc58 = uRam000000014abcdc58 - 1;
      uVar1 = *(uint *)(lVar4 + -4 + uVar2 * 4);
      if (uVar5 == 0) {
        uVar5 = 0;
      }
      else {
        for (puVar3 = *(uint **)(lRam000000014abcdc00 + ((ulonglong)uVar1 % (ulonglong)uVar5) * 8);
            puVar3 != (uint *)0x0; puVar3 = *(uint **)(puVar3 + 4)) {
          if (uVar1 == *puVar3) {
            if (puVar3[2] == 0) {
              FUN_144fefc30(puVar3 + 1);
              FUN_142bcdf40(uVar1);
              lVar4 = lRam000000014abcdc50;
              uVar5 = uRam000000014abcdc08;
            }
            break;
          }
        }
      }
    } while (uRam000000014abcdc58 != 0);
  }
  return;
}

