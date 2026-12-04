/* 1421f8180 | Ghidra decompilation */

undefined1 FUN_1421f8180(void)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  undefined8 unaff_RBX;
  undefined1 uVar5;
  
  lVar3 = lRam00000001498f84c8;
  if (lRam00000001498f84c8 == 0) {
    return 0;
  }
  iVar2 = *(int *)(lRam00000001498f84c8 + 0x44);
  cVar1 = *(char *)(lRam00000001498f84c8 + 0xb);
  cVar4 = FUN_140632030(CONCAT71((int7)((ulonglong)unaff_RBX >> 8),cVar1) & 0xffffffff,iVar2);
  if (cVar4 == '\0') {
    if (cVar1 == '\x02') {
      uVar5 = *(undefined1 *)(lVar3 + 10);
    }
    else if (cVar1 == '\0') {
      uVar5 = iVar2 != 0;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

