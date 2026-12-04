/* 1404b2270 | Ghidra decompilation */

char thunk_FUN_1404b2280(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  char *pcVar6;
  ulonglong uVar7;
  
  cVar4 = *(char *)(param_1 + 0x30);
  if (cVar4 != '\x04') goto code_r0x0001404b22b1;
  lVar5 = FUN_144ecb080(param_1);
  if (lVar5 == 0) {
code_r0x0001404b229c:
    lVar5 = 0;
  }
  else {
    if (*(char *)(lVar5 + 0x91) < '\0') {
      return '\x03';
    }
    lVar5 = FUN_1400aea70(*(undefined4 *)(lVar5 + 0x44),*(undefined4 *)(lVar5 + 0x48));
    if (lVar5 == 0) goto code_r0x0001404b229c;
    uVar1 = *(uint *)(lVar5 + 0x94);
    uVar7 = (ulonglong)uVar1 & 0x1ffff;
    if ((uVar7 == 0x1ffff) ||
       (plVar3 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar3 == (longlong *)0x0)) goto code_r0x0001404b229c;
    uVar2 = *(uint *)(plVar3[5] + uVar7 * 4);
    lVar5 = 0;
    if (uVar1 >> 0x16 == (uVar2 >> 0x11 & 0x3ff) &&
        (uVar2 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6)) {
      lVar5 = (ulonglong)(uint)((int)plVar3[1] * (int)uVar7) + *plVar3;
    }
  }
  cVar4 = FUN_1404b2380(param_1,lVar5);
  if (cVar4 != '\0') {
    return '\x03';
  }
  cVar4 = *(char *)(param_1 + 0x30);
code_r0x0001404b22b1:
  if ((cVar4 == '\x02') &&
     (pcVar6 = (char *)FUN_1404b24c0(*(undefined4 *)(param_1 + 0x9c)), *pcVar6 != '\0')) {
    return '\x03';
  }
  cVar4 = FUN_1404b23c0(param_1);
  return cVar4 * '\x02' + '\x01';
}

