/* 142dc6090 | Ghidra decompilation */

bool FUN_142dc6090(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  int iStack_34;
  
  lVar1 = *param_1;
  *(undefined1 *)(lVar1 + 0x180c) = 1;
  uVar7 = *(ulonglong *)(lVar1 + 8) & 0xfffffffffffffff0;
  lVar6 = FUN_1450e1520(*(undefined4 *)(uVar7 + 0x9c));
  if (lVar6 == 0) {
    return false;
  }
  iVar8 = *(int *)(lVar1 + 0x17f8);
  uVar2 = *(undefined8 *)(lVar6 + 0x90);
  iVar5 = -0x7bae06b1;
  if (iVar8 != -0x7bae06b1) {
    cVar4 = FUN_145315c50(uVar2);
    if ((cVar4 == '\0') && (cVar4 = FUN_145315c50(*(undefined8 *)(lVar6 + 0x88)), cVar4 == '\0')) {
      *(undefined8 *)(lVar1 + 0x17f8) = 0x8451f94f8451f94f;
      return true;
    }
    iVar5 = iVar8;
    if (*(char *)(lVar1 + 0x180c) != '\x01') goto code_r0x000142dc6165;
  }
  iVar8 = iVar5;
  cVar4 = FUN_145315c50(uVar2);
  uVar3 = *(undefined8 *)(lVar6 + 0x88);
  if ((cVar4 != '\0') || (cVar4 = FUN_145315c50(uVar3), cVar4 != '\0')) {
    iVar5 = FUN_142dc61e0(*(undefined8 *)(lVar1 + 8),uVar3,uVar2);
    *(int *)(lVar1 + 0x17f8) = iVar5;
    *(undefined1 *)(lVar1 + 0x180c) = 0;
    if (iVar5 == -0x7bae06b1) {
      *(undefined4 *)(lVar1 + 0x17f8) = 0xfe490b92;
      *(undefined1 *)(lVar1 + 0x180c) = 1;
    }
  }
code_r0x000142dc6165:
  iStack_34 = -1;
  iVar5 = FUN_142dc6450(lVar1,uVar7,&iStack_34);
  if ((*(int *)(lVar1 + 0x17fc) != iVar5) || (*(int *)(lVar1 + 0x1808) != iStack_34)) {
    *(int *)(lVar1 + 0x17fc) = iVar5;
    *(int *)(lVar1 + 0x1808) = iStack_34;
  }
  return *(int *)(lVar1 + 0x17f8) != iVar8;
}

