/* 1423397f0 | Ghidra decompilation */

void FUN_1423397f0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 unaff_RSI;
  
  *param_2 = &UNK_1461be020;
  param_2[1] = &UNK_1461be0b8;
  param_2[2] = &UNK_1461be0c8;
  param_2[3] = &UNK_1461be0d8;
  param_2[4] = &UNK_1461be0e8;
  param_2[5] = &UNK_1461be0f8;
  param_2[10] = &UNK_146317150;
  FUN_144fb0750(param_2[0xc]);
  *param_2 = &UNK_1461b7a00;
  param_2[1] = &UNK_1461b7a98;
  param_2[2] = &UNK_1461b7aa8;
  param_2[3] = &UNK_1461b7ab8;
  param_2[4] = &UNK_1461b7ac8;
  param_2[5] = &UNK_1461b7ad8;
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

