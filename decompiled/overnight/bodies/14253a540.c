/* 14253a540 | Ghidra decompilation */

undefined4 FUN_14253a540(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_2 + 0x78) == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x78) + 0x28);
  }
  if ((*(short *)(lVar2 + 0x118) == 0) || (**(longlong **)(lVar2 + 0x110) == 0)) {
    return 0;
  }
  uVar1 = *(uint *)(*(longlong *)(**(longlong **)(lVar2 + 0x110) + 0x10) + 0x1c) & 0xfffffffe;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 2);
}

