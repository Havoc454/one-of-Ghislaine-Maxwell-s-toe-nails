/* 1430c12b0 | Ghidra decompilation */

void FUN_1430c12b0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar4 = (ulonglong)((~*puVar1 & 1) * 0x140);
  *(undefined1 *)((longlong)puVar1 + uVar4 + 0x120) = 1;
  uVar3 = FUN_1403c67d0(uVar2,0x15fb8362);
  *(undefined1 *)((longlong)puVar1 + uVar4 + 0x121) = uVar3;
  return;
}

