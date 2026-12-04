/* 1457282f0 | Ghidra decompilation */

void FUN_1457282f0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  undefined4 in_stack_00000028;
  longlong in_stack_00000030;
  undefined1 auStack_90 [16];
  longlong lStack_80;
  
  if (param_1 == 0 || in_stack_00000030 == 0) {
    return;
  }
  plVar1 = *(longlong **)((ulonglong)*(byte *)(param_1 + 0x30) * 8 + 0x14abbe7c0);
  uVar3 = (uint)((ulonglong)(param_1 - *plVar1) / (ulonglong)*(uint *)(plVar1 + 1)) & 0x1ffff;
  *(uint *)(in_stack_00000030 + 0x44) =
       (*(byte *)(param_1 + 0x30) & 0x1f) << 0x11 | uVar3 |
       (*(uint *)(plVar1[5] + (ulonglong)uVar3 * 4) & 0x7fe0000) << 5;
  *(undefined4 *)(in_stack_00000030 + 0x78) = in_stack_00000028;
  cVar2 = FUN_141763890(*(undefined4 *)(in_stack_00000030 + 0x44));
  if (cVar2 != '\0') {
    FUN_14157a950(auStack_90,in_stack_00000030);
    FUN_141763830(auStack_90);
    if (lStack_80 != 0) {
      FreeGameMemory();
    }
  }
  return;
}

