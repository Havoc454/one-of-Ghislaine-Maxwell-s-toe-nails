/* 1431c3ff0 | Ghidra decompilation */

void FUN_1431c3ff0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 unaff_RSI;
  
  FUN_1457a1300(param_2 + 0x28);
  FUN_1457a1300(param_2 + 0x20);
  FUN_1457a1300(param_2 + 0x18);
  FUN_1457a1300(param_2 + 0x10);
  FUN_1457a1300(param_2 + 8);
  *param_2 = &UNK_1463d3790;
  puVar1 = (undefined8 *)param_2[3];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,(undefined8 *)*puVar1,param_4,unaff_RSI);
  }
  puVar1 = (undefined8 *)param_2[4];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = (undefined8 *)param_2[5];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *param_2 = &UNK_1463d3710;
  puVar1 = (undefined8 *)param_2[2];
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001457a139f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

