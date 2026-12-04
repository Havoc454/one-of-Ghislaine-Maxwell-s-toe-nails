/* 1456a3b90 | Ghidra decompilation */

undefined8 FUN_1456a3b90(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    lVar2 = 0;
    do {
      if (*(longlong *)(*(longlong *)(param_2 + 0x10) + lVar2) == *(longlong *)*param_1) {
        plVar1 = (longlong *)param_1[1];
        *plVar1 = param_2;
        return CONCAT71((int7)((ulonglong)plVar1 >> 8),1);
      }
      lVar2 = lVar2 + 8;
    } while ((ulonglong)*(uint *)(param_2 + 0xc) * 8 != lVar2);
  }
  return 0;
}

