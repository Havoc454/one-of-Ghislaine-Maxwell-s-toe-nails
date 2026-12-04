/* 144985ea0 | Ghidra decompilation */

undefined8 * FUN_144985ea0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x404ccccd40a00000;
  param_2[1] = 0x41f0000040000000;
  param_2[2] = 0x4080000042a40000;
  param_2[3] = 0x3e4ccccd40800000;
  param_2[4] = 0x3fe666663dcccccd;
  param_2[5] = 0x42aa000042a00000;
  param_2[6] = 0x4086666640800000;
  param_2[7] = 0x40e0000040400000;
  param_2[8] = 0x3e8000003e4ccccd;
  param_2[9] = 0x3df5c28f3dcccccd;
  param_2[10] = 0x3fe666663fd9999a;
  *(undefined4 *)(param_2 + 0xb) = 0x40400000;
  *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x12) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0xbc) = ZEXT832(0);
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x420890d7000009c4;
  *(undefined8 *)((longlong)param_2 + 100) = 0xe6d852d013c05528;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x8e3972b98d3f2dd2;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0xaba073ca0d537343;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0xa891bd0e077d9fb9;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0xe020c1e77116b6c1;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x5577ab18;
  return param_2;
}

