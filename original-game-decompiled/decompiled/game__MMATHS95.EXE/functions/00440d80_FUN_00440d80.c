
/* ==== FUN_00440d80 @ 00440d80 ==== 
 * signature: bool __stdcall FUN_00440d80(undefined4 * param_1)
 * body: 00440d80-00440db8
 */

bool FUN_00440d80(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 local_38 [14];
  
  bVar1 = false;
  uVar2 = FUN_0043fea0(param_1,(undefined1 *)0x0,local_38,(int *)0x0,0,0,0);
  if ((short)uVar2 == 0) {
    bVar1 = FUN_00440d40((int)local_38);
  }
  return bVar1;
}


