/* 140344780 | Ghidra decompilation */

void FUN_140344780(undefined8 param_1,uint param_2)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = uRam0000000149f360f8;
  uVar3 = (uint)DAT_1493f35e0;
  for (; param_2 < uVar2; param_2 = param_2 + uVar3 * 8) {
    plVar1 = *(longlong **)((ulonglong)param_2 * 0x10 + 0x149f160f8);
    if (plVar1[5] == 0) {
      (**(code **)(*plVar1 + 0x1f8))(plVar1,1);
      *(undefined4 *)(plVar1 + 0x19) = *(undefined4 *)((ulonglong)param_2 * 0x10 + 0x149f16100);
    }
  }
  return;
}

