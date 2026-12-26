
/* ==== FUN_1600_0470 @ 1600:0470 ==== 
 * signature: undefined __stdcall16far FUN_1600_0470(void)
 * body: 1600:0470-1600:049a;1600:049c-1600:04fe;1600:0500-1600:0534;1600:0536-1600:0561
 */

void __stdcall16far FUN_1600_0470(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_85 [125];
  int local_8;
  char *local_6;
  int local_4;
  
  uVar5 = 0x1610;
  iVar1 = FUN_1600_03f2((char *)param_1,param_1._2_2_);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (iVar1 == 0) {
    local_4 = FUN_12a0_0000(uVar5);
    FUN_1600_05ca(local_85,unaff_SS,local_4 + 1);
    FUN_1600_042a();
    local_8 = LSTRLEN(0x12a0,(char *)param_2);
    if (param_1._2_2_ != 0 || (char *)param_1 != (char *)0x0) {
      pcVar2 = (char *)param_2 + local_8;
      iVar1 = local_8;
      for (pcVar3 = pcVar2; (char *)param_2 < pcVar3; pcVar3 = pcVar3 + -1) {
        local_6 = pcVar2;
        if (((*pcVar3 == '\\') || (*pcVar3 == ':')) || ((*param_1 == '.' && (pcVar3[1] == '.')))) {
          pcVar3[1] = '\0';
          break;
        }
        iVar1 = iVar1 + -1;
      }
      if (0x7f < iVar1 + 0xd) {
        param_1 = (char *)CONCAT22(unaff_SS,(char *)0xb1);
      }
      local_4 = uVar4;
      LSTRCAT((uint *)&UINT_1610_1740,param_1,(char *)param_2);
    }
  }
  else {
    LSTRCPY(unaff_CS,(char *)param_1,param_1._2_2_,(char *)param_2);
  }
  return;
}


