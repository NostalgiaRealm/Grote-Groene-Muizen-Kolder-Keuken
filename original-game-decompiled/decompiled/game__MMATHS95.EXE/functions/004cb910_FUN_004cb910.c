
/* ==== FUN_004cb910 @ 004cb910 ==== 
 * signature: uint __stdcall FUN_004cb910(undefined4 * param_1)
 * body: 004cb910-004cb941
 */

uint FUN_004cb910(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_38 [2];
  uint local_30;
  
  uVar2 = 0;
  uVar1 = FUN_0043fea0(param_1,(undefined1 *)0x0,local_38,(int *)0x0,0,0,0);
  if ((short)uVar1 == 0) {
    uVar2 = local_30 & 0xffff;
  }
  return uVar2;
}


