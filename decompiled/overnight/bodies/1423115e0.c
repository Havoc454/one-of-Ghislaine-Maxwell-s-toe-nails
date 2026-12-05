/* 1423115e0 | Ghidra decompilation */

undefined1 FUN_1423115e0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(byte *)(param_2 + 0xd5) = *(byte *)(param_2 + 0xd5) | 0x10;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = param_1[4];
  uVar5 = param_1[5];
  uVar6 = param_1[6];
  uVar7 = param_1[7];
  *(undefined8 *)(param_2 + 0x90) = *param_1;
  *(undefined8 *)(param_2 + 0x98) = uVar1;
  *(undefined8 *)(param_2 + 0xa0) = uVar2;
  *(undefined8 *)(param_2 + 0xa8) = uVar3;
  *(undefined8 *)(param_2 + 0xb0) = uVar4;
  *(undefined8 *)(param_2 + 0xb8) = uVar5;
  *(undefined8 *)(param_2 + 0xc0) = uVar6;
  *(undefined8 *)(param_2 + 200) = uVar7;
  return 1;
}

