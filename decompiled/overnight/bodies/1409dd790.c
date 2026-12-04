/* 1409dd790 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1409dd790(void)

{
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  lVar2 = _DAT_1499aa6b8;
  if (_DAT_1499aa6b8 == 0) {
    return;
  }
  FUN_1409dd860(_DAT_1499aa6b8 + 0x20);
  JumpTo_1409dd940_1409dd850();
  if (*(char *)(lVar2 + 0x2b5) == '\x02') {
    if (*(char *)(lVar2 + 0x2b8) == '\x03') {
      cVar3 = (**(code **)(*plRam000000014aad5e18 + 0x58))();
      if (cVar3 != '\0') {
        pcVar1 = *(code **)(lVar2 + 0x290);
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(lVar2 + 0x24fU & 0xfffffffffffffff0,1,pcVar1,in_R9,unaff_RSI);
        }
                    /* WARNING: Could not recover jumptable at 0x00014292c36a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(longlong *)(lVar2 + 0x238) + 8))();
        return;
      }
    }
    else if (*(char *)(lVar2 + 0x2b8) == '\x02') {
      FUN_143b70450(plRam000000014aad5e18);
      *(undefined1 *)(lVar2 + 0x2b8) = 3;
    }
  }
  return;
}

