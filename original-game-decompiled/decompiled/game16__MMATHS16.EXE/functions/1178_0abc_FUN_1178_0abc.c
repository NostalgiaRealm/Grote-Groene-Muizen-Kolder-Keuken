
/* ==== FUN_1178_0abc @ 1178:0abc ==== 
 * signature: undefined __stdcall16far FUN_1178_0abc(void)
 * body: 1178:0abc-1178:0ba6;1178:0ba8-1178:0bc0;1178:0bc2-1178:0bca
 */

int __stdcall16far FUN_1178_0abc(int param_1,char *param_2,int param_3)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint *unaff_CS;
  uint *puVar6;
  undefined2 unaff_SS;
  char *pcVar7;
  int local_e;
  int iStack_c;
  int local_8;
  char *local_6;
  undefined2 local_4;
  
  if (*(int *)&DAT_1610_13f8 != 0) {
    iStack_c = param_3;
    local_8 = 0;
    local_6 = param_2 + param_1;
    local_4 = param_3;
    pcVar5 = (char *)0x0;
    puVar6 = unaff_CS;
    if (param_2 < local_6) {
      do {
        pcVar4 = param_2;
        if ((pcVar4 == pcVar5) && (param_2 = pcVar4, puVar6 = unaff_CS, iStack_c == local_8)) break;
        local_8 = iStack_c;
        puVar6 = (uint *)&UINT_1610_1740;
        pcVar7 = (char *)ANSINEXT(unaff_CS,pcVar4);
        iStack_c = (int)((ulong)pcVar7 >> 0x10);
        param_2 = (char *)pcVar7;
        if ((pcVar7 == (char *)CONCAT22(local_8,pcVar4)) &&
           ((*pcVar7 == '\0' && (param_2 < local_6)))) {
          param_2 = param_2 + 1;
        }
        pcVar5 = pcVar4;
        unaff_CS = puVar6;
      } while (param_2 < local_6);
    }
    pcVar7 = (char *)CONCAT22(iStack_c,param_2);
    if ((param_2 == local_6) && (pcVar7 = (char *)CONCAT22(iStack_c,param_2), iStack_c == local_4))
    {
      local_8 = iStack_c;
      pcVar7 = (char *)ANSINEXT(puVar6,param_2);
      pcVar5 = param_2;
    }
    iStack_c = (int)((ulong)pcVar7 >> 0x10);
    if (pcVar7 == (char *)CONCAT22(local_8,pcVar5)) {
      local_4._1_1_ = *pcVar5;
      FUN_1010_0546(&local_e,unaff_SS);
      uVar1 = CONCAT11(extraout_AH,local_4._1_1_);
      uVar2 = FUN_11e0_0a94(*(undefined2 *)(local_e + 0x44));
      iVar3 = FUN_12e8_02b2(uVar2,uVar1);
      return -(uint)(iVar3 != 0);
    }
    if ((local_6 != pcVar5) || (local_4 != local_8)) {
      if (pcVar7 == (char *)CONCAT22(local_4,local_6 + 1)) {
        return 1;
      }
      return 2;
    }
    if (pcVar7 != (char *)CONCAT22(local_4,local_6 + 1)) {
      return -1;
    }
  }
  return 0;
}


