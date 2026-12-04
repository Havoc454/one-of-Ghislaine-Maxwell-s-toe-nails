/* 14448e9e0 | Ghidra decompilation */

longlong FUN_14448e9e0(longlong *param_1,ushort *param_2)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(*param_1 + 0x18) + (ulonglong)*param_2 * 8);
  for (cVar2 = (char)param_2[1]; cVar2 != '\0'; cVar2 = cVar2 + -1) {
    lVar1 = *(longlong *)(lVar1 + 0x10);
  }
  return lVar1 + 8;
}

