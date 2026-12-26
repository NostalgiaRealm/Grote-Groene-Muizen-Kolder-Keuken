
/* ==== FUN_1600_a2fe @ 1600:a2fe ==== 
 * signature: undefined __cdecl16far FUN_1600_a2fe(void)
 * body: 1600:a2fe-1600:a366
 */

void __cdecl16far
FUN_1600_a2fe(uint param_1,int param_2,uint param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 <= param_4) {
    if (param_2 < param_4) goto LAB_1600_a318;
    do {
      if (param_3 <= param_1) {
        return;
      }
LAB_1600_a318:
      do {
        iVar2 = param_2;
        uVar1 = FUN_1600_a0fe(param_1,param_2,param_3,param_4,param_5,param_6,param_5,param_6);
        FUN_1600_a2fe(param_1,param_2,uVar1,iVar2);
        param_1 = uVar1 + 1;
        param_2 = iVar2 + (uint)(0xfffe < uVar1);
      } while (param_2 < param_4);
    } while (param_2 <= param_4);
  }
  return;
}


