
/* ==== FUN_00423415 @ 00423415 ==== 
 * signature: undefined __fastcall FUN_00423415(undefined4 param_1, uint * param_2)
 * body: 00423415-00423417
 */

void __fastcall FUN_00423415(undefined4 param_1,uint *param_2)

{
  code *pcVar1;
  uint unaff_ESI;
  
  uRamb8004233 = unaff_ESI ^ *param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


