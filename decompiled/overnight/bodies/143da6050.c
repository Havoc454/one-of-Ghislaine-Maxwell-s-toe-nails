/* 143da6050 | Ghidra decompilation */

void FUN_143da6050(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 < 4) {
    *(undefined1 *)((ulonglong)uVar1 * 0x13d8 + 0x1498494d4) = 0;
    *(undefined4 *)((ulonglong)uVar1 * 0x13d8 + 0x1498496d4) = 0;
    return;
  }
  Call_140268dd0_1402675a0(0x146c69b08,1,param_3,0x460,0x1691f68d,2,uVar1);
  return;
}

