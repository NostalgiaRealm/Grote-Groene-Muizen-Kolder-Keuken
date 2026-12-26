
/* ==== FUN_004eaf40 @ 004eaf40 ==== 
 * signature: undefined __stdcall FUN_004eaf40(undefined4 * param_1, char param_2)
 * body: 004eaf40-004eaf6e
 */

void FUN_004eaf40(undefined4 *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    FUN_004c8600((uint *)(iVar1 + 0x20),4,param_2);
    FUN_004421c0(*param_1,9);
  }
  return;
}


