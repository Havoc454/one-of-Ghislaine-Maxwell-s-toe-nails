/* 143e25e50 | Ghidra decompilation */

void FUN_143e25e50(undefined8 param_1,undefined4 *param_2)

{
  if (*(short *)((longlong)param_2 + 0x282) != 0) {
    FUN_141bc6500(*(undefined8 *)(param_2 + 0x9e));
  }
  if (*(short *)((longlong)param_2 + 0x26a) != 0) {
    FUN_141bc61f0(*(undefined8 *)(param_2 + 0x98));
  }
  if (*(short *)((longlong)param_2 + 0x252) != 0) {
    FUN_141bc6250(*(undefined8 *)(param_2 + 0x92));
  }
  FUN_1458ae150(param_2 + 0x42);
  if (*(short *)((longlong)param_2 + 0x102) != 0) {
    FUN_141bc6450(*(undefined8 *)(param_2 + 0x3e));
  }
  ReleaseGameString((GameString16 *)(param_2 + 0x36));
  FUN_1458ae0a0(param_2 + 0x32);
  param_2[0x2f] = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  param_2[0x2e] = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  param_2[0x2b] = 0;
  if (*(longlong *)(param_2 + 0x2c) != 0) {
    FreeGameMemory();
  }
  param_2[0x2a] = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  if ((*(short *)((longlong)param_2 + 0xa2) != 0) && (*(longlong *)(param_2 + 0x26) != 0)) {
    FreeGameMemory();
  }
  if (*(short *)((longlong)param_2 + 0x8a) != 0) {
    FUN_141bc62c0(*(undefined8 *)(param_2 + 0x20));
  }
  if (*(short *)((longlong)param_2 + 0x72) != 0) {
    FUN_141bc63c0(*(undefined8 *)(param_2 + 0x1a));
  }
  FUN_14087d240(param_2 + 0x14);
  if (*(longlong *)(param_2 + 0x16) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x16) = 0;
  param_2[0x11] = 0;
  if (*(longlong *)(param_2 + 0x12) != 0) {
    FreeGameMemory();
  }
  param_2[0x10] = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  FUN_140c7bd70(param_2 + 0xc);
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  FUN_141bc6330(param_2 + 8);
  param_2[5] = 0;
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

