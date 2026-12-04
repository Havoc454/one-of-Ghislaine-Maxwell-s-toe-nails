/* 143a69fc0 | Ghidra decompilation */

void thunk_FUN_143a6a240(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  FUN_143a6a2d0();
  uVar2 = (ulonglong)uRam00000001491ca0d8;
  if (uRam00000001491ca0d8 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam00000001491ca0d0 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x28);
          FUN_140159e60(*(undefined8 *)(lVar3 + 0x18),*(undefined2 *)(lVar3 + 0x22));
          FreeGameMemory(lVar3,0x30);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam00000001491ca0d8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam00000001491ca0d0 != 0) {
    FreeGameMemory();
  }
  lRam00000001491ca0d0 = 0;
  uRam00000001491ca0e0 = 0;
  uRam00000001491ca0d8 = 0;
  return;
}

