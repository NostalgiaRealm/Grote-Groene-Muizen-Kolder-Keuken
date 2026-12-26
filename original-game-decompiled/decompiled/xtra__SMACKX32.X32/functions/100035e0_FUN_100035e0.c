
/* ==== FUN_100035e0 @ 100035e0 ==== 
 * signature: undefined __stdcall FUN_100035e0(undefined4 param_1, int * param_2, int * param_3)
 * body: 100035e0-10003624
 */

void FUN_100035e0(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))
                    (param_2,param_3,"Rad2SmackerClassIsTNT",&DAT_100162c0,local_4);
  if (iVar1 == 0) {
    (**(code **)(*param_3 + 0x18))
              (param_3,9,s_xtra_Smacker_____________________10017240,0,s_msgTable_10017790);
  }
  return;
}


