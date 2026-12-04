/* 144c74c60 | Ghidra decompilation */

void FUN_144c74c60(undefined4 *param_1,undefined4 *param_2)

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
    param_1[1] = param_2[1];
    uVar1 = *(undefined8 *)(param_2 + 4);
    uVar2 = *(undefined8 *)(param_2 + 6);
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar4 = *(undefined8 *)((longlong)param_2 + 0x11);
    uVar5 = *(undefined8 *)((longlong)param_2 + 0x19);
    uVar6 = *(undefined8 *)((longlong)param_2 + 0x21);
    uVar7 = *(undefined8 *)((longlong)param_2 + 0x29);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 4) = uVar1;
    *(undefined8 *)(param_1 + 6) = uVar2;
    *(undefined8 *)(param_1 + 8) = uVar3;
    *(undefined8 *)((longlong)param_1 + 0x11) = uVar4;
    *(undefined8 *)((longlong)param_1 + 0x19) = uVar5;
    *(undefined8 *)((longlong)param_1 + 0x21) = uVar6;
    *(undefined8 *)((longlong)param_1 + 0x29) = uVar7;
  }
  return;
}

