/* 1409c5710 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

GameString16 * FUN_1409c5710(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *pGVar1;
  GameString16 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  pGVar1 = param_2 + 1;
  (pGVar1->inlineStorage).bytes[0] = -0x56;
  (pGVar1->inlineStorage).bytes[1] = '\x02';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined4 *)((longlong)param_2 + 0x18) = 0;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  return param_2;
}

