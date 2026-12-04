/* 143a0e970 | Ghidra decompilation */

void FUN_143a0e970(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 auVar2 [32];
  
  FUN_1415ad300(param_2,0);
  JumpTo_1415ad400_1415ad280(param_2);
  if ((*(longlong *)(param_2 + 0x60) != 0) &&
     ((*(byte *)(*(longlong *)(param_2 + 0x60) + 0x125) & 0x20) != 0)) {
    FUN_145aa2b90();
  }
  if ((*(byte *)(param_2 + 0xb4) & 0x30) != 0) {
    FUN_1415ad380(param_2);
  }
  *(undefined1 (*) [16])(param_2 + 0xd0) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0x108) = 0;
  *(byte *)(param_2 + 0x110) = *(byte *)(param_2 + 0x110) & 0xf0 | 8;
  if (*(longlong *)(param_2 + 0x68) != 0) {
    FUN_1415ad860(param_2 + 0x10,1);
    *(undefined8 *)(param_2 + 0x68) = 0;
  }
  *(undefined8 *)(param_2 + 0x88) = 0;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x30) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x10) = auVar2;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x40) = auVar2;
  lVar1 = *(longlong *)(param_2 + 0x60);
  if ((lVar1 != 0) &&
     (*(undefined1 (**) [32])(lVar1 + 0xb8) == (undefined1 (*) [32])(param_2 + 0x10))) {
    *(undefined8 *)(lVar1 + 0xb8) = 0;
  }
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  *(undefined1 (*) [32])(param_2 + 0x90) = auVar2;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(byte *)(param_2 + 0xb4) = *(byte *)(param_2 + 0xb4) & 0x83;
  *(byte *)(param_2 + 0xb5) = *(byte *)(param_2 + 0xb5) & 0xfe;
  return;
}

