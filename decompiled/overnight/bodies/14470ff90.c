/* 14470ff90 | Ghidra decompilation */

void thunk_FUN_14470ffa0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 uStack_9;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    lVar1 = FUN_144e6ea40(*(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x9c));
    if (lVar1 != 0) {
      uVar2 = AddressAt_40_144e6e9f0(lVar1);
      uStack_9 = 0xff;
      FUN_140ac7480(uVar2,0xad633536,thunk_FUN_14470ffa0,param_1,&uStack_9);
    }
    if (*(char *)(param_1 + 0x206) == '\x01') {
      *(undefined1 *)(param_1 + 0x206) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x200) = 0;
    }
  }
  return;
}

