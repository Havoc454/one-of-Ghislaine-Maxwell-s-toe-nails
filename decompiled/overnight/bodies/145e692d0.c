/* 145e692d0 | Ghidra decompilation */

undefined8 * FUN_145e692d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640590;
  FUN_14195c230(param_2 + 6);
  FUN_14195c230((longlong)param_2 + 0x44);
  FUN_14195c230(param_2 + 0xb);
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x42c8000040a00000;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0x42340000;
  FUN_14195c230(param_2 + 0xf);
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x412000003d4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x42b300003d4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x43338000;
  return param_2;
}

