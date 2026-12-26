
/* ==== FUN_004179e0 @ 004179e0 ==== 
 * signature: undefined4 __stdcall FUN_004179e0(short param_1, byte * param_2, short param_3)
 * body: 004179e0-00417afe
 */

undefined4 FUN_004179e0(short param_1,byte *param_2,short param_3)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  undefined4 *puVar4;
  size_t sVar5;
  undefined3 extraout_var_00;
  short local_112;
  undefined4 local_110;
  undefined4 local_10c;
  byte local_108 [264];
  
  uVar3 = FUN_004175b0(DAT_005125f0,param_1,param_2,&local_10c,&local_112);
  sVar2 = local_112;
  if ((char)uVar3 != '\0') {
    if (param_3 == -1) {
      return local_10c;
    }
    bVar1 = FUN_00407b20(local_10c,param_3);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return local_10c;
    }
    sVar2 = (short)((uint)local_10c >> 0x10);
  }
  uVar3 = FUN_00439320(param_1,sVar2);
  local_110._2_2_ = (short)((uint)uVar3 >> 0x10);
  sVar2 = local_110._2_2_;
  do {
    local_110 = uVar3;
    if ((sVar2 == 0) ||
       (puVar4 = (undefined4 *)FUN_004010c0(local_110), puVar4 == (undefined4 *)0x0)) {
      uVar3 = FUN_00401030(param_1);
      return uVar3;
    }
    sVar5 = FUN_00438eb0(puVar4,1,local_108,0x106);
    if (sVar5 != 0) {
      if (local_112 < local_110._2_2_) {
        FUN_00439340(DAT_005125f0,local_110,local_108);
      }
      if (((param_3 == -1) || (*(char *)((int)puVar4 + 0xe) == param_3)) &&
         (bVar1 = FUN_0042a1d0(param_2,local_108), (short)CONCAT31(extraout_var_00,bVar1) == 0)) {
        return local_110;
      }
    }
    uVar3 = FUN_004292f0(local_110);
    local_110._2_2_ = (short)((uint)uVar3 >> 0x10);
    sVar2 = local_110._2_2_;
  } while( true );
}


