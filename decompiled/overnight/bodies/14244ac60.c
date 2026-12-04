/* 14244ac60 | Ghidra decompilation */

void FUN_14244ac60(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)(param_2 + 3);
    uVar2 = *(undefined8 *)(param_2 + 5);
    uVar3 = *(undefined8 *)(param_2 + 7);
    uVar4 = *(undefined8 *)(param_2 + 4);
    uVar5 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar7 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
    *(undefined8 *)(param_1 + 3) = uVar1;
    *(undefined8 *)(param_1 + 5) = uVar2;
    *(undefined8 *)(param_1 + 7) = uVar3;
    *(undefined8 *)(param_1 + 4) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar7;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  }
  return;
}

