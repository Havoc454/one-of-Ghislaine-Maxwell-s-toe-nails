/* 142f79260 | Ghidra decompilation */

void FUN_142f79260(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  uVar1 = *(undefined8 *)(param_2 + 2);
  if (*param_2 == 0x14c9d21c) {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 2;
    lVar3 = FUN_144d9e2f0(uVar1,0x75ae2695);
    if (lVar3 != 0) {
      uVar2 = FUN_1430bd590(*(undefined4 *)(lVar3 + 8));
      *(undefined4 *)(param_1 + 0x4c) = uVar2;
    }
  }
  return;
}

