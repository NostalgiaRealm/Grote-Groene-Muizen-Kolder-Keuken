
/* ==== FUN_15a0_0260 @ 15a0:0260 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0260(void)
 * body: 15a0:0260-15a0:02b8
 */

int __stdcall16far FUN_15a0_0260(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  if (param_1 != 0) {
    iVar3 = param_1;
    pbVar2 = (byte *)GLOBALLOCK();
    pbVar1 = (byte *)pbVar2;
    if ((*pbVar2 & 0x80) == 0x80) {
      local_4 = 0;
    }
    else {
      local_4 = 0;
      do {
        local_4 = local_4 + 1;
        pbVar1 = pbVar1 + 5;
      } while ((*pbVar1 & 0x80) != 0x80);
    }
    local_4 = local_4 + 1;
    GLOBALUNLOCK((uint *)&UINT_1610_1740,param_1,iVar3);
  }
  return local_4;
}


