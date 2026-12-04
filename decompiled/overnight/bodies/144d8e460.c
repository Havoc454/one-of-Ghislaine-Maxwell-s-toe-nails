/* 144d8e460 | Ghidra decompilation */

void FUN_144d8e460(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xa0) = 0;
  lVar1 = *(longlong *)(param_1 + 0x210);
  if (*(int *)(param_1 + 400) < 2) {
    if (*(uint *)(param_1 + 0xa0) < *(int *)(param_1 + 0x184) - 1U) {
      uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 0x198) + 0xc);
    }
    else {
      uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 0x198) + 0x48);
    }
    *(undefined4 *)(lVar1 + 0x30) = uVar2;
  }
  else {
    *(undefined4 *)(lVar1 + 0x30) = 1;
  }
  *(undefined8 *)(lVar1 + 0x28) = 0;
  return;
}

