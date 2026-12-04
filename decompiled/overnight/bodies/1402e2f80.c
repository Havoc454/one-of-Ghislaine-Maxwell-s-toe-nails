/* 1402e2f80 | Ghidra decompilation */

ulonglong thunk_FUN_1402e2f90(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  undefined7 uVar4;
  ulonglong uVar3;
  
  uVar4 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar3 = CONCAT71(uVar4,1);
  if (*(char *)(param_1 + 0x30) == '\x04') {
    cVar1 = FUN_1451f9a70(*(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x50));
    if (cVar1 == '\0') {
      lVar2 = FUN_1451a30d0(*(undefined4 *)(param_1 + 0x9c));
      if ((lVar2 == 0) ||
         (0xfffbffff < *(uint *)(lVar2 + 0x18) || (*(uint *)(lVar2 + 0x18) >> 0x10 & 1) == 0))
      goto code_r0x0001402e2fd8;
    }
    uVar3 = CONCAT71(uVar4,2);
  }
code_r0x0001402e2fd8:
  return uVar3 & 0xffffffff;
}

