/* 142341980 | Ghidra decompilation */

void FUN_142341980(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  *param_2 = &UNK_1461b6a70;
  param_2[1] = &UNK_1461a2320;
  param_2[2] = &UNK_1461aa310;
  param_2[3] = &UNK_1461aa320;
  param_2[4] = &UNK_1461aa330;
  param_2[5] = &UNK_1461aa340;
  puVar1 = (undefined8 *)param_2[9];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  param_2[9] = 0;
  *param_2 = &UNK_1461a9ca0;
  param_2[1] = &UNK_1461a9d38;
  param_2[2] = &UNK_1461a9d48;
  param_2[3] = &UNK_1461a9d58;
  param_2[4] = &UNK_1461a9d68;
  param_2[5] = &UNK_1461a9d78;
  return;
}

