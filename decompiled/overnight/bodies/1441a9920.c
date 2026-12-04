/* 1441a9920 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1441a9920(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [64];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *param_2 = 0;
  }
  auVar4._12_4_ = 0;
  auVar4._0_12_ = ZEXT812(0);
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_2[0x1a] = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT832(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x3f) = auVar4 << 0x20;
  *(undefined1 *)((longlong)param_2 + 0x4f) = 0;
  *(undefined1 *)(param_2 + 0x16) = 1;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  param_2[0x20] = 0;
  *(undefined1 *)(param_2 + 0x1c) = 1;
  *(undefined8 *)(param_2 + 0x26) = 0;
  *(undefined1 (*) [16])(param_2 + 0x22) = auVar4 << 0x20;
  param_2[0x26] = 2;
  *(undefined8 *)(param_2 + 0x2c) = 8;
  auVar5 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_145f04730(param_2 + 0x3e);
  FUN_145f04730(param_2 + 0x40);
  auVar4 = ZEXT416(0);
  *(undefined8 *)(param_2 + 0x4c) = 0;
  param_2[0x4e] = 0;
  auVar3 = auVar5._0_16_;
  *(undefined1 (*) [16])(param_2 + 0x42) = auVar3;
  *(undefined1 (*) [16])((longlong)param_2 + 0x116) = auVar3;
  *(undefined1 *)(param_2 + 0x4a) = 1;
  *(undefined1 (*) [32])(param_2 + 0x50) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])((longlong)param_2 + 0x155) = ZEXT1632(auVar4);
  *(undefined8 *)(param_2 + 0x60) = 0x1ffff0001ffff;
  param_2[0x68] = 0x3f800000;
  auVar2 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_2 + 0x6c) = auVar2;
  *(undefined8 *)((longlong)param_2 + 0x1ce) = 0;
  param_2[0x76] = 0xffffffff;
  *(undefined8 *)(param_2 + 0x7e) = 0;
  *(undefined1 (*) [16])(param_2 + 0x78) = auVar3;
  *(undefined8 *)((longlong)param_2 + 0x1ee) = 0;
  *(undefined1 *)(param_2 + 0x80) = 1;
  *(undefined1 (*) [16])(param_2 + 0x88) = auVar3;
  *(undefined1 (*) [16])(param_2 + 0x82) = auVar3;
  *(undefined8 *)(param_2 + 0x8c) = 0x1ffff0001ffff;
  param_2[0x94] = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 0x98) = auVar2;
  *(undefined8 *)((longlong)param_2 + 0x27e) = 0;
  param_2[0xa2] = 0xffffffff;
  *(undefined8 *)(param_2 + 0xaa) = 0;
  *(undefined1 (*) [16])(param_2 + 0xa4) = auVar3;
  *(undefined8 *)((longlong)param_2 + 0x29e) = 0;
  *(undefined1 *)(param_2 + 0xac) = 1;
  *(undefined1 (*) [16])(param_2 + 0xb4) = auVar3;
  *(undefined1 (*) [16])(param_2 + 0xae) = auVar3;
  *(undefined8 *)(param_2 + 0xb8) = 0x1ffff0001ffff;
  param_2[0xc0] = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 0xc4) = auVar2;
  *(undefined8 *)((longlong)param_2 + 0x32e) = 0;
  param_2[0xce] = 0xffffffff;
  *(undefined8 *)(param_2 + 0xd6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34e) = 0;
  *(undefined1 (*) [16])(param_2 + 0xd0) = auVar3;
  *(undefined1 *)(param_2 + 0xd8) = 1;
  *(undefined1 (*) [16])(param_2 + 0xda) = auVar3;
  *(undefined1 (*) [16])(param_2 + 0xe0) = auVar3;
  *(undefined2 *)(param_2 + 0xe4) = 0;
  auVar5 = ZEXT1664(auVar3);
  FUN_145bb6220(param_2 + 0xf4);
  FUN_145bb6220(param_2 + 0xb98);
  *(undefined8 *)(param_2 + 0x1648) = 0;
  param_2[0x1644] = 0;
  *(undefined8 *)(param_2 + 0x163c) = 0;
  *(undefined8 *)(param_2 + 0x163e) = 0;
  *(undefined8 *)(param_2 + 0x1640) = 0;
  *(undefined8 *)(param_2 + 0x1642) = 0;
  auVar4 = auVar5._0_16_;
  *(undefined1 (*) [16])(param_2 + 0x1654) = auVar4;
  *(undefined8 *)(param_2 + 0x1658) = 0;
  *(undefined8 *)(param_2 + 0x165a) = 0x20ffffffff;
  param_2[0x165c] = 0;
  *(undefined1 *)(param_2 + 0x165d) = 0;
  *(undefined1 (*) [16])(param_2 + 0x165e) = auVar4;
  *(undefined8 *)(param_2 + 0x1662) = 0;
  *(undefined8 *)(param_2 + 0x1664) = 0x20ffffffff;
  param_2[0x1666] = 0;
  *(undefined1 *)(param_2 + 0x1667) = 0;
  *(undefined1 (*) [16])(param_2 + 0x1668) = auVar4;
  *(undefined8 *)(param_2 + 0x166c) = 0;
  *(undefined8 *)(param_2 + 0x166e) = 0x20ffffffff;
  param_2[0x1670] = 0;
  *(undefined1 *)(param_2 + 0x1671) = 0;
  *(undefined8 *)(param_2 + 0x1676) = 0;
  *(undefined1 (*) [16])(param_2 + 0x1672) = auVar4;
  *(undefined8 *)(param_2 + 0x1678) = 0x20ffffffff;
  param_2[0x167a] = 0;
  *(undefined1 *)(param_2 + 0x167b) = 0;
  *(undefined1 (*) [16])(param_2 + 0x167c) = auVar4;
  *(undefined8 *)(param_2 + 0x1680) = 0;
  *(undefined8 *)(param_2 + 0x1682) = 0x20ffffffff;
  param_2[0x1684] = 0;
  *(undefined1 *)(param_2 + 0x1685) = 0;
  param_2[0x1686] = 0;
  *(undefined2 *)(param_2 + 0x1687) = 0;
  *(undefined8 *)(param_2 + 0x1688) = 0;
  *(byte *)(param_2 + 0x168c) = *(byte *)(param_2 + 0x168c) & 0xc0 | 1;
  *(undefined1 (*) [16])(param_2 + 0x168e) = auVar4;
  *(undefined2 *)(param_2 + 0x1692) = 0;
  param_2[0x1693] = 0xffffffff;
  *(undefined1 *)(param_2 + 0x1694) = 0;
  *(undefined8 *)(param_2 + 0x1695) = 0xbf80000000000000;
  auVar5 = ZEXT1664(auVar4);
  FUN_140a16ed0(param_2 + 0x1697);
  *(undefined1 (*) [16])(param_2 + 0x169c) = auVar5._0_16_;
  *(undefined1 *)(param_2 + 0x16a0) = 0;
  FUN_140cf22c0(param_2 + 0x16a1);
  *(undefined8 *)(param_2 + 0x16a4) = 0;
  *(undefined1 (*) [16])(param_2 + 0xe8) = auVar5._0_16_;
  lVar1 = AllocateGameMemory16(0x80);
  if (lVar1 != 0) {
    InitObject_VTable_14667b290_14052c5a0(lVar1);
  }
  *(longlong *)(param_2 + 0x1646) = lVar1;
  return param_2;
}

