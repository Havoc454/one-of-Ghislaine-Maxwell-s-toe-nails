/* 140606ab0 | Ghidra decompilation */

undefined8 thunk_FUN_140606ac0(longlong param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x30) == '\x04') {
    cVar1 = JumpTo_140606b20_140606b10
                      (*(undefined8 *)(lRam000000014ab56e30 + 0x40),*(undefined2 *)(param_1 + 0xc2))
    ;
    if ((cVar1 != '\0') && (cVar1 = FUN_140606b60(param_1,1,1,1), cVar1 != '\0')) {
      return 3;
    }
  }
  return 1;
}

