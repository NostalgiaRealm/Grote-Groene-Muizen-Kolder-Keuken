
/* ==== FUN_1600_5a32 @ 1600:5a32 ==== 
 * signature: undefined __stdcall16far FUN_1600_5a32(void)
 * body: 1600:5a32-1600:5ae0
 */

undefined4 * __stdcall16far FUN_1600_5a32(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  char *pcVar3;
  long local_112;
  char local_10e [264];
  undefined2 local_6;
  char local_3;
  
  local_10e[1] = 0;
  local_10e[0] = '\0';
  if ((0 < param_1) && (param_1 < 0x62)) {
    FUN_1260_036c(param_1,0x103,local_10e,unaff_SS);
    if (local_10e[0] == -1) {
      pcVar3 = local_10e;
      iVar1 = -1;
      do {
        pcVar3 = pcVar3 + 1;
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
      } while (*pcVar3 != '\0');
      local_3 = ~(byte)iVar1 - 1;
    }
    else {
      local_3 = local_10e[0];
    }
    if (local_3 != '\0') {
      FUN_1188_0008(local_10e,unaff_SS,local_10e,unaff_SS);
      pcVar3 = local_10e;
      iVar1 = local_3 + 1;
      local_112 = (long)iVar1;
      puVar2 = (undefined4 *)FUN_1078_14be(iVar1,iVar1 >> 0xf);
      local_6 = (undefined2)((ulong)puVar2 >> 0x10);
      FUN_1120_0d42(local_112,*puVar2,pcVar3,unaff_SS);
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}


