
/* ==== FUN_1600_458e @ 1600:458e ==== 
 * signature: undefined __stdcall16far FUN_1600_458e(void)
 * body: 1600:458e-1600:45a6;1600:45a8-1600:4674;1600:4676-1600:46b5
 */

undefined2 * __stdcall16far FUN_1600_458e(int param_1,undefined2 *param_2,int param_3)

{
  long lVar1;
  char cVar2;
  undefined2 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined4 local_14;
  long local_10;
  char *local_a;
  undefined2 uStack_8;
  
  if ((param_3 != 0 || param_2 != (undefined2 *)0x0) &&
     (lVar8 = FUN_1068_0574(param_2,param_3), lVar8 != 0)) {
    if (param_1 != 0) {
      if (param_1 == 2) {
        FUN_1600_4554(lVar8,param_2,param_3);
      }
      puVar9 = (undefined4 *)FUN_1068_082c();
      puVar10 = (undefined2 *)0x0;
      if (puVar9 != (undefined4 *)0x0) {
        uVar3 = param_2[1];
        pcVar4 = (char *)*puVar9;
        local_10 = 0;
        local_a = (char *)pcVar4;
        pcVar6 = (char *)*param_2;
        lVar1 = local_10;
        while( true ) {
          local_10 = lVar1;
          local_14 = lVar8;
          pcVar7 = local_a;
          pcVar5 = pcVar6;
          lVar8 = local_14 + -1;
          local_14._2_2_ = (int)((ulong)lVar8 >> 0x10);
          if (lVar8 < 0) break;
          pcVar6 = pcVar5 + 1;
          cVar2 = *pcVar5;
          uStack_8 = (undefined2)((ulong)pcVar4 >> 0x10);
          *pcVar7 = cVar2;
          local_a = pcVar7 + 1;
          lVar1 = local_10 + 1;
          if (cVar2 == '\r') {
            if (param_1 == 1) {
              if (*pcVar6 == '\n') {
                local_14._0_2_ = (int)lVar8;
                local_14 = CONCAT22(local_14._2_2_ - (uint)((int)local_14 == 0),(int)local_14 + -1);
                pcVar6 = pcVar5 + 2;
                lVar8 = local_14;
              }
            }
            else if ((param_1 == 2) && (*pcVar6 != '\n')) {
              *local_a = '\n';
              local_a = pcVar7 + 2;
              lVar1 = local_10 + 2;
            }
          }
        }
        puVar10 = (undefined2 *)FUN_1078_0c6e(1,local_10,puVar9);
      }
      return puVar10;
    }
    return (undefined2 *)CONCAT22(param_3,param_2);
  }
  return (undefined2 *)0x0;
}


