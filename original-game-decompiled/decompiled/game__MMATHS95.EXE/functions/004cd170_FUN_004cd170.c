
/* ==== FUN_004cd170 @ 004cd170 ==== 
 * signature: undefined4 * __stdcall FUN_004cd170(short param_1)
 * body: 004cd170-004cd207
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_004cd170(short param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  byte local_108 [264];
  
  local_108[1] = 0;
  local_108[0] = 0;
  if ((0 < param_1) && (param_1 < 0x62)) {
    FUN_00451970(local_108,0x103,param_1);
    bVar3 = local_108[0];
    if (local_108[0] == 0xff) {
      pbVar4 = local_108;
      iVar2 = -1;
      do {
        pbVar4 = pbVar4 + 1;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
      } while (*pbVar4 != 0);
      bVar3 = ~(byte)iVar2 - 1;
    }
    if (bVar3 != 0) {
      FUN_0042a0f0(local_108,local_108);
      puVar1 = (undefined4 *)FUN_00412cc0((int)(char)bVar3 + 1U);
      FID_conflict__memcpy((void *)*puVar1,local_108,(int)(char)bVar3 + 1U);
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}


