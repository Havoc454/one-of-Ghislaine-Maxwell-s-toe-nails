/* 143c4c9f0 | Ghidra decompilation */

void FUN_143c4c9f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = lRam00000001492d8178;
  lVar1 = *(longlong *)(param_2 + 0x10);
  if (lVar1 != 0) {
    FUN_14551cc70(lRam00000001492d8178,lVar1);
    if (*(longlong *)(lVar2 + 0x18) != 0) {
      FUN_140189080(lVar2,lVar1);
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return;
}

