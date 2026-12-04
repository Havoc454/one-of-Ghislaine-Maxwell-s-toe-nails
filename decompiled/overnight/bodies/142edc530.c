/* 142edc530 | Ghidra decompilation */

void FUN_142edc530(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  lVar2 = *param_1;
  FUN_140bfd550(*(undefined8 *)(lVar2 + 0x10),0);
  uVar1 = *(uint *)(lVar2 + 0xe4);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      cVar3 = (**(code **)(**(longlong **)(lVar2 + 0xe8 + lVar4) + 0x90))();
      if (cVar3 != '\0') {
        (**(code **)(**(longlong **)(lVar2 + 0xe8 + lVar4) + 0x98))();
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
  }
  return;
}

