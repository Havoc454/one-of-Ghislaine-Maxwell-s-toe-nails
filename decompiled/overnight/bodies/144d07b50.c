/* 144d07b50 | Ghidra decompilation */

void FUN_144d07b50(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)
            (*(longlong *)(*(longlong *)(*(longlong *)(param_3 + 0x10) + 0x28) + 0x98) + 0x38);
  (**(code **)(*plVar1 + 8))(plVar1,2,&UNK_14678ca66);
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = (*param_4 & 0xffffffe0) + 1;
  *(undefined1 *)(param_4 + 4) = 0;
  return;
}

