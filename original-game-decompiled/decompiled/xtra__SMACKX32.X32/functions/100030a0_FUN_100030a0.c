
/* ==== FUN_100030a0 @ 100030a0 ==== 
 * signature: int __cdecl FUN_100030a0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100030a0-1000319c
 */

int __cdecl FUN_100030a0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10002f40(param_1,(int *)0x100162d0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)("Rad1SmackerClassRad2SmackerClassIsTNT",1,0x1c,FUN_100035c0,
                                 FUN_100035d0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)("Rad1SmackerClassRad2SmackerClassIsTNT",1,&DAT_100160a0,1,
                                   FUN_100083f0,param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10002f40(param_1,(int *)0x100162e0), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)("Rad2SmackerClassIsTNT",1,0x180,FUN_10003630,FUN_100036d0,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)("Rad2SmackerClassIsTNT",1,&DAT_100162c0,1,FUN_10008540,param_4);
    }
  }
  return iVar1;
}


