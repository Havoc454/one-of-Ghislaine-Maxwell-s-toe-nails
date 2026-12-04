/* 142b9fdb0 | Ghidra decompilation */

void FUN_142b9fdb0(undefined8 *param_1,longlong param_2)

{
  *(byte *)(*(longlong *)(param_2 + 0x40) + 0x207) =
       *(byte *)(*(longlong *)(param_2 + 0x40) + 0x207) & 0xfe | *(byte *)*param_1;
  return;
}

