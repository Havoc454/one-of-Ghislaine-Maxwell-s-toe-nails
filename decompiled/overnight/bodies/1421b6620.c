/* 1421b6620 | Ghidra decompilation */

void thunk_FUN_1421b6630(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  if ((sRam000000014abcd9aa != 0) && (lRam000000014abcd9a0 != 0)) {
    FreeGameMemory();
  }
  uVar3 = (ulonglong)uRam000000014abcd958;
  if (uRam000000014abcd958 != 0) {
    uVar5 = 0;
    do {
      puVar4 = *(undefined8 **)(lRam000000014abcd950 + uVar5 * 8);
      if (lRam000000014abcd968 != 0 && puVar4 != (undefined8 *)0x0) {
        while( true ) {
          lVar2 = lRam000000014abcd968;
          puVar1 = (undefined8 *)puVar4[2];
          if (lRam000000014abcd968 != 0) {
            FUN_144fefc30((longlong)puVar4 + 4);
            *puVar4 = *(undefined8 *)(lVar2 + 0x10);
            *(undefined8 **)(lVar2 + 0x10) = puVar4;
            *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + -1;
          }
          if (puVar1 == (undefined8 *)0x0) break;
          puVar4 = puVar1;
        }
        uVar3 = (ulonglong)uRam000000014abcd958;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (lRam000000014abcd950 != 0) {
    FreeGameMemory();
  }
  lRam000000014abcd950 = 0;
  uRam000000014abcd960 = 0;
  uRam000000014abcd958 = 0;
  if (CONCAT44(uRam000000014abcd94c,uRam000000014abcd948) != 0) {
    FreeGameMemory();
  }
  auRam000000014abcd93c = ZEXT812(0);
  uRam000000014abcd94c = 0;
  uRam000000014abcd948 = 0;
  return;
}

