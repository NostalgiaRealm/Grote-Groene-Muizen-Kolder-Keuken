
/* ==== FUN_0043a6a0 @ 0043a6a0 ==== 
 * signature: undefined4 __stdcall FUN_0043a6a0(short param_1, byte * param_2)
 * body: 0043a6a0-0043a76e
 */

undefined4 FUN_0043a6a0(short param_1,byte *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  undefined3 extraout_var;
  undefined2 local_112;
  undefined2 uStack_110;
  short local_10e;
  undefined4 local_10c;
  byte local_108 [264];
  
  uVar2 = FUN_004175b0(DAT_005125f0,param_1,param_2,&local_10c,&local_112);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00439320(param_1,local_112);
    uStack_110 = (undefined2)uVar2;
    local_10e = (short)((uint)uVar2 >> 0x10);
    while ((local_10e != 0 &&
           (puVar3 = (undefined4 *)FUN_004010c0(CONCAT22(local_10e,uStack_110)),
           puVar3 != (undefined4 *)0x0))) {
      sVar4 = FUN_00438eb0(puVar3,1,local_108,0x106);
      if (sVar4 != 0) {
        FUN_00439340(DAT_005125f0,CONCAT22(local_10e,uStack_110),local_108);
        bVar1 = FUN_0042a1d0(param_2,local_108);
        if ((short)CONCAT31(extraout_var,bVar1) == 0) {
          return CONCAT22(local_10e,uStack_110);
        }
      }
      uVar2 = FUN_004292f0(CONCAT22(local_10e,uStack_110));
      uStack_110 = (undefined2)uVar2;
      local_10e = (short)((uint)uVar2 >> 0x10);
    }
    local_10c = FUN_00401030(param_1);
  }
  return local_10c;
}


