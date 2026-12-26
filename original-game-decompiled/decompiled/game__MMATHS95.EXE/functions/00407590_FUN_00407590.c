
/* ==== FUN_00407590 @ 00407590 ==== 
 * signature: undefined4 * __stdcall FUN_00407590(undefined2 param_1)
 * body: 00407590-00407600
 */

undefined4 * FUN_00407590(undefined2 param_1)

{
  short sVar1;
  undefined4 *puVar2;
  short sVar3;
  
  switch(param_1) {
  case 1:
    if (DAT_0051a6a4 == (undefined4 *)0x0) {
      DAT_0051a6a4 = FUN_0043c3c0(1);
    }
    return DAT_0051a6a4;
  case 2:
    sVar1 = 0;
    sVar3 = 2;
    break;
  default:
    return (undefined4 *)0x0;
  case 4:
    sVar1 = 2;
    sVar3 = 0x3ec;
    break;
  case 8:
    sVar1 = 1;
    sVar3 = 8;
  }
  puVar2 = (undefined4 *)(&DAT_005126b0)[sVar1];
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = FUN_0043c3c0(sVar3);
    (&DAT_005126b0)[sVar1] = puVar2;
  }
  return puVar2;
}


