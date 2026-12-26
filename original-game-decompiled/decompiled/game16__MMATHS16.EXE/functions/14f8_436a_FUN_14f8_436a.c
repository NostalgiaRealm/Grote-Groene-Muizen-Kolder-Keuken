
/* ==== FUN_14f8_436a @ 14f8:436a ==== 
 * signature: undefined __stdcall16far FUN_14f8_436a(void)
 * body: 14f8:436a-14f8:4472
 */

int __stdcall16far FUN_14f8_436a(char param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int local_10;
  int local_a;
  int local_8;
  
  FUN_1120_0a74((int *)param_3,param_3._2_2_);
  FUN_11b8_0c94();
  local_10 = FUN_1388_0b8e((int *)param_3,param_3._2_2_,param_2,param_4);
  FUN_11b8_0c94();
  if (local_10 == 0) {
    lVar4 = *(long *)((int)*(undefined4 *)param_3 + 8);
    local_a = 0;
    if (0 < lVar4) {
      local_8 = 0;
      do {
        iVar1 = ((int *)param_3)[1];
        iVar5 = *param_3 + local_8;
        puVar2 = (undefined4 *)*(int *)(iVar5 + 0x60);
        iVar3 = *(int *)(iVar5 + 0x62);
        if ((((iVar3 != 0 || puVar2 != (undefined4 *)0x0) &&
             ((*(byte *)((int)*puVar2 + 0x26) & 0x80) == 0)) &&
            ((param_1 != '\0' || ((*(byte *)(iVar5 + 0x68) & 4) != 0)))) &&
           (*(long *)(iVar5 + 100) != -1)) {
          FUN_11a0_081a();
          local_10 = FUN_1388_0b8e(puVar2,iVar3,*(undefined4 *)(iVar5 + 100),param_4);
          FUN_11a0_081a();
          if (local_10 != 0) {
            return local_10;
          }
        }
        local_8 = local_8 + 0xc;
        local_a = local_a + 1;
      } while (local_a < lVar4);
    }
  }
  return local_10;
}


