/* 1423283e0 | Ghidra decompilation */

void FUN_1423283e0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 unaff_RSI;
  
  *param_2 = &UNK_1461ba970;
  param_2[1] = &UNK_1461baa08;
  param_2[2] = &UNK_1461baa18;
  param_2[3] = &UNK_1461baa28;
  param_2[4] = &UNK_1461baa38;
  param_2[5] = &UNK_1461baa48;
  puVar1 = (undefined8 *)param_2[10];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *param_2 = &UNK_1461baa60;
  param_2[1] = &UNK_1461baaf8;
  param_2[2] = &UNK_1461bab08;
  param_2[3] = &UNK_1461bab18;
  param_2[4] = &UNK_1461bab28;
  param_2[5] = &UNK_1461bab38;
  puVar1 = (undefined8 *)param_2[8];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,(undefined8 *)*puVar1,param_4,unaff_RSI);
  }
  *param_2 = &UNK_1461a9ca0;
  param_2[1] = &UNK_1461a9d38;
  param_2[2] = &UNK_1461a9d48;
  param_2[3] = &UNK_1461a9d58;
  param_2[4] = &UNK_1461a9d68;
  param_2[5] = &UNK_1461a9d78;
  return;
}

