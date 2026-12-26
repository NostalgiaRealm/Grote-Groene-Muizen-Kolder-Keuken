
/* ==== FUN_0042d400 @ 0042d400 ==== 
 * signature: uint __stdcall FUN_0042d400(uint * param_1, char param_2)
 * body: 0042d400-0042d4fd
 */

uint FUN_0042d400(uint *param_1,char param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  short local_220;
  short local_21c;
  short local_21a [265];
  short local_8;
  undefined1 local_5;
  uint *local_4;
  
  iVar5 = 0;
  local_220 = 0;
  if (param_1 == (uint *)0x0) {
    uVar1 = in_EAX & 0xffff0000;
  }
  else {
    iVar2 = FUN_00410d10(param_1);
    local_8 = 0;
    FUN_00401360(param_1);
    uVar1 = *param_1;
    do {
      if (iVar2 <= iVar5) break;
      psVar6 = &local_21c;
      for (iVar4 = 0x87; iVar4 != 0; iVar4 = iVar4 + -1) {
        psVar6[0] = 0;
        psVar6[1] = 0;
        psVar6 = psVar6 + 2;
      }
      local_5 = 1;
      iVar5 = FUN_00445380(uVar1,iVar5,iVar2,&local_21c);
      if (local_4 != (uint *)0x0) {
        FUN_004f4560((byte *)s_we_have_data_0051a5ec);
        FUN_0040eb00(local_4);
      }
      local_220 = local_220 + 1;
    } while (local_8 == 0);
    FUN_00401390(param_1);
    uVar3 = extraout_var;
    if ((local_8 != 0) && (param_2 != '\0')) {
      FUN_0041d290((int)local_220,(char *)local_21a);
      uVar3 = extraout_var_00;
    }
    uVar1 = CONCAT22(uVar3,local_8);
  }
  return uVar1;
}


