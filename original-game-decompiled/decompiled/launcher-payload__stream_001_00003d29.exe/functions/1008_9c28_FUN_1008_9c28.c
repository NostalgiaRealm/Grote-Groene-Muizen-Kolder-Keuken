
/* ==== FUN_1008_9c28 @ 1008:9c28 ==== 
 * signature: undefined __cdecl16far FUN_1008_9c28(void)
 * body: 1008:9c28-1008:9dcf
 */

void __cdecl16far FUN_1008_9c28(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined1 *unaff_SS;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 local_21c [252];
  undefined1 auStack_120 [4];
  char local_11c [255];
  undefined1 local_1d;
  int local_1c [2];
  int local_18;
  int local_14;
  undefined2 local_12;
  int local_10 [2];
  undefined2 local_c;
  char *local_a;
  
  if (param_1 != 0) {
    iVar9 = param_1;
    GETWINDOWRECT(unaff_CS,local_1c,unaff_SS);
    local_18 = local_18 - local_1c[0];
    iVar8 = param_1;
    iVar1 = SENDMESSAGE(0x1088,0,0,0,0x31);
    local_c = GETDC(0x1088,param_1,iVar8,iVar9);
    if (iVar1 != 0) {
      local_12 = SELECTOBJECT(0x1088,iVar1);
    }
    uVar5 = param_2;
    uVar2 = LSTRLEN(0x1088,param_2);
    GETTEXTEXTENTPOINT(0x1088,local_10,unaff_SS,uVar2,param_3,uVar5);
    if (local_18 <= local_10[0]) {
      uVar5 = 0x1000;
      local_14 = iVar1;
      FUN_1000_026e(local_11c);
      local_1d = 0;
      pcVar4 = local_11c;
      local_a = pcVar4;
      for (; (*pcVar4 != '\0' && (*pcVar4 != '\\')); pcVar4 = pcVar4 + 1) {
      }
      if (*pcVar4 == '\\') {
        pcVar4 = pcVar4 + 1;
      }
      local_a = pcVar4;
      while (local_18 <= local_10[0]) {
        pcVar3 = pcVar4;
        if (*pcVar4 != '.') goto LAB_1008_9d12;
        for (; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
        }
        if (*pcVar3 != '\\') goto LAB_1008_9d12;
        do {
          pcVar3 = pcVar3 + 1;
LAB_1008_9d12:
        } while ((*pcVar3 != '\0') && (*pcVar3 != '\\'));
        if ((*pcVar3 == '\0') || ((int)pcVar3 - (int)pcVar4 < 4)) {
          iVar1 = LSTRLEN(uVar5,local_11c);
          puVar6 = auStack_120 + iVar1;
          pcVar3 = (char *)0x1010;
          puVar7 = (undefined1 *)0x73bc;
        }
        else {
          LSTRCPY(uVar5,pcVar3,unaff_SS,local_21c);
          LSTRCPY(0x1088,0x73bc,0x1010,pcVar4);
          pcVar3 = pcVar4 + 3;
          puVar7 = unaff_SS;
          puVar6 = unaff_SS;
        }
        LSTRCPY(0x1088,puVar7,pcVar3,puVar6);
        pcVar3 = local_11c;
        puVar6 = unaff_SS;
        uVar2 = LSTRLEN(0x1088,pcVar3);
        uVar5 = 0x1088;
        GETTEXTEXTENTPOINT(0x1088,local_10,unaff_SS,uVar2,puVar6,pcVar3);
      }
      LSTRCPY(uVar5,local_11c,unaff_SS,param_2);
      iVar1 = local_14;
    }
    if (iVar1 != 0) {
      SELECTOBJECT(0x1088,local_12);
    }
    RELEASEDC(0x1088,local_c);
  }
  return;
}


