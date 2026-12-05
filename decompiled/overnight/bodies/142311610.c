/* 142311610 | Ghidra decompilation */

undefined1 FUN_142311610(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(byte *)(param_2 + 0xd5) = *(byte *)(param_2 + 0xd5) | 0x20;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  uVar6 = param_1[4];
  uVar7 = param_1[5];
  *(undefined8 *)(param_2 + 0x60) = *param_1;
  *(undefined8 *)(param_2 + 0x68) = uVar1;
  *(undefined8 *)(param_2 + 0x70) = uVar2;
  *(undefined8 *)(param_2 + 0x78) = uVar3;
  *(undefined8 *)(param_2 + 0x70) = uVar4;
  *(undefined8 *)(param_2 + 0x78) = uVar5;
  *(undefined8 *)(param_2 + 0x80) = uVar6;
  *(undefined8 *)(param_2 + 0x88) = uVar7;
  return 1;
}

