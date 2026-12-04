/* 1403e20d0 | Ghidra decompilation */

undefined8 thunk_FUN_1403e20e0(void)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = FUN_144ecb080();
  if ((((lVar1 == 0) || (*(int *)(lVar1 + 0x74) == 0)) ||
      (plVar2 = (longlong *)FUN_1451f1730(*(undefined4 *)(lVar1 + 0x78)), plVar2 == (longlong *)0x0)
      ) || (((*plVar2 == 0 ||
             (lVar1 = FUN_1404de2e0(*(undefined8 *)(*plVar2 + 0x28),(int)plVar2[0x2e]), lVar1 == 0))
            || ((*(longlong *)(lVar1 + 0x30) == 0 ||
                ((*(byte *)(*(longlong *)(*(longlong *)(lVar1 + 0x30) + 0x10) + 0x16d) & 8) == 0))))
           )) {
    return 1;
  }
  return 3;
}

