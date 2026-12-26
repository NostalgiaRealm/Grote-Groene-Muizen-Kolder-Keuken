
/* ==== FUN_0049f910 @ 0049f910 ==== 
 * signature: undefined __stdcall FUN_0049f910(undefined4 * param_1)
 * body: 0049f910-0049fa46
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049f910(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *local_224;
  byte local_220 [264];
  int local_118 [70];
  
  if (((int *)*param_1)[5] == 0) {
    uVar2 = FUN_004503d0((int *)*param_1,param_1[1],local_118);
    DAT_005125be = (short)uVar2;
    if (DAT_005125be == 0) {
      FUN_00427a30(local_118,local_220);
      FUN_0042a0f0(local_220,local_220);
      iVar3 = FUN_004c7fe0(local_118);
      if ((iVar3 == 0x2e424d50) || (iVar3 == 0x2e444942)) {
        uVar4 = FUN_004aabb0((LPCSTR)local_220,&local_224);
        iVar3 = FUN_004ac470((short)uVar4);
        if ((short)iVar3 == 0) {
          FUN_004c5eb0(param_1[1],local_224,0,0,_DAT_0051a614,5,(ushort *)0x0);
          return;
        }
      }
      else {
        if (iVar3 != 0x2e4a5047) {
          FUN_0049f8b0(param_1[1],local_118);
          return;
        }
        cVar1 = FUN_004c9420();
        if (cVar1 == '\0') {
          FUN_0049f8b0(param_1[1],local_118);
          return;
        }
        uVar4 = FUN_004c9dd0(local_220,&local_224);
        if ((short)uVar4 == 0) {
          FUN_004c5eb0(param_1[1],local_224,0,0,_DAT_0051a614,5,(ushort *)0x0);
        }
      }
    }
  }
  return;
}


