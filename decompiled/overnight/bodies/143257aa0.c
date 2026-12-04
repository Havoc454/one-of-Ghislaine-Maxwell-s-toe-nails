/* 143257aa0 | Ghidra decompilation */

void FUN_143257aa0(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 != 0) {
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0xa0) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0x90) = auVar1;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0x70) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0x50) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0x30) = auVar1;
  }
  return;
}

