
/* ==== FUN_1570_0bee @ 1570:0bee ==== 
 * signature: undefined __stdcall16far FUN_1570_0bee(void)
 * body: 1570:0bee-1570:0c32;1570:0c34-1570:0c68
 */

void __stdcall16far FUN_1570_0bee(undefined4 *param_1,char param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_2 != '\0') {
    local_a = *param_1;
    local_6 = ((undefined4 *)param_1)[1];
    lVar2 = (long)param_3;
    uVar3 = FUN_1600_24a8(local_a,local_6);
    FUN_13a8_0092(uVar3,lVar2,param_4);
    return;
  }
  uVar3 = FUN_13a8_0036((long)param_3,param_4);
  puVar1 = (undefined4 *)FUN_1600_2482(local_12,uVar3);
  uVar3 = puVar1[1];
  *param_1 = *puVar1;
  ((undefined4 *)param_1)[1] = uVar3;
  return;
}


