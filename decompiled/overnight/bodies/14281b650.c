/* 14281b650 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_14281b650(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar1 [32];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 0x138) = 0;
  auVar1 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  *(undefined1 (*) [32])(param_2 + 8) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x28) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x48) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x68) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x88) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xa8) = auVar1;
  auVar1 = vpcmpeqd_avx2(auVar1,auVar1);
  *(undefined1 (*) [32])(param_2 + 0x13c) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x15c) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x17c) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x19c) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x1bc) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x1dc) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x1fc) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x21c) = auVar1;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined8 *)(param_2 + 0x23c) = 0;
  }
  FUN_145b9add0(param_2 + 0x250);
  *(undefined2 *)(param_2 + 0x3a2) = 0;
  *(undefined8 *)(param_2 + 0x2c0) = 0;
  *(undefined8 *)(param_2 + 0x2c8) = 0;
  *(undefined8 *)(param_2 + 0x2d0) = 0;
  *(undefined8 *)(param_2 + 0x2d8) = 0;
  *(undefined8 *)(param_2 + 0x2e0) = 0;
  *(undefined8 *)(param_2 + 0x2e8) = 0;
  *(undefined8 *)(param_2 + 0x2f0) = 0;
  *(undefined8 *)(param_2 + 0x2f8) = 0;
  *(undefined8 *)(param_2 + 0x300) = 0;
  *(undefined8 *)(param_2 + 0x308) = 0;
  *(undefined8 *)(param_2 + 0x310) = 0;
  *(undefined8 *)(param_2 + 0x318) = 0;
  *(undefined8 *)(param_2 + 800) = 0;
  *(undefined8 *)(param_2 + 0x328) = 0;
  *(undefined8 *)(param_2 + 0x330) = 0;
  *(undefined8 *)(param_2 + 0x338) = 0;
  *(undefined8 *)(param_2 + 0x340) = 0;
  *(undefined8 *)(param_2 + 0x348) = 0;
  *(undefined8 *)(param_2 + 0x350) = 0;
  *(undefined8 *)(param_2 + 0x358) = 0;
  *(undefined8 *)(param_2 + 0x360) = 0;
  *(undefined8 *)(param_2 + 0x368) = 0;
  *(undefined8 *)(param_2 + 0x370) = 0;
  *(undefined8 *)(param_2 + 0x378) = 0;
  *(undefined8 *)(param_2 + 0x380) = 0;
  *(undefined8 *)(param_2 + 0x388) = 0;
  *(undefined8 *)(param_2 + 0x390) = 0;
  *(undefined8 *)(param_2 + 0x398) = 0;
  return param_2;
}

