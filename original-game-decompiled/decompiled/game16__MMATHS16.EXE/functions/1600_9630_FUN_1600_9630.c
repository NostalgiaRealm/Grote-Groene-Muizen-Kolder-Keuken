
/* ==== FUN_1600_9630 @ 1600:9630 ==== 
 * signature: undefined __cdecl16far FUN_1600_9630(void)
 * body: 1600:9630-1600:9670;1600:9672-1600:9758;1600:975a-1600:97bd
 */

int __cdecl16far FUN_1600_9630(int param_1,int param_2)

{
  char *pcVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int unaff_SS;
  long lVar7;
  char local_128 [260];
  undefined2 local_24;
  int local_22;
  undefined2 local_1c;
  int local_1a;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  int local_a;
  uint local_8;
  undefined2 local_6;
  int local_4;
  
  iVar5 = param_2;
  FUN_15c0_076e(param_1 + 0x18,param_2);
  iVar3 = FUN_15c0_0706(param_1 + 0x18,param_2);
  if (iVar5 != 0 || iVar3 != 0) {
    return iVar3;
  }
  puVar4 = (undefined4 *)*(int *)(param_1 + 0x14);
  local_14._2_2_ = *(int *)(param_1 + 0x16);
  if ((local_14._2_2_ != 0 || puVar4 != (undefined4 *)0x0) &&
     (puVar2 = (undefined2 *)((int)*puVar4 + 0x20), local_4 = iVar5,
     lVar7 = (*(code *)*puVar2)(0x15c0,puVar4,local_14._2_2_,&local_24), lVar7 == 0)) {
    local_14 = (undefined4 *)CONCAT22(local_14._2_2_,puVar4);
    do {
      local_c = local_24;
      local_a = local_22;
      iVar5 = local_22;
      puVar4 = (undefined4 *)FUN_1600_835a(param_1,param_2,local_24,local_22);
      local_10 = (undefined4 *)CONCAT22(iVar5,(undefined4 *)local_10);
      if ((iVar5 != 0 || puVar4 != (undefined4 *)0x0) &&
         (puVar2 = (undefined2 *)((int)*puVar4 + 0x20),
         lVar7 = (*(code *)*puVar2)(0x15c0,puVar4,iVar5,&local_1c), lVar7 == 0)) {
        local_10 = (undefined4 *)CONCAT22(local_10._2_2_,puVar4);
        do {
          local_6 = local_1c;
          local_4 = local_1a;
          iVar5 = local_1a;
          iVar3 = FUN_1600_98ac(param_1,param_2,local_c,local_a,local_1c,local_1a,local_128);
          if (iVar5 == 0 && iVar3 == 0) {
            if (unaff_SS == 0 && &stack0x0000 == (char *)s_Button_1610_0128) {
              local_8 = 0;
            }
            else {
              pcVar6 = local_128;
              local_8 = 0xffff;
              do {
                if (local_8 == 0) break;
                local_8 = local_8 - 1;
                pcVar1 = pcVar6;
                pcVar6 = pcVar6 + 1;
              } while (*pcVar1 != '\0');
              local_8 = ~local_8;
            }
            FUN_1600_9620(local_128);
          }
          else {
            local_8 = 0;
          }
          FUN_15c0_096c(*(undefined2 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x1a),local_128);
          puVar2 = (undefined2 *)((int)*local_10 + 0x24);
          lVar7 = (*(code *)*puVar2)(0x15c0,(undefined4 *)local_10,(int)((ulong)local_10 >> 0x10),
                                     &local_1c);
        } while (lVar7 == 0);
      }
      puVar2 = (undefined2 *)((int)*local_14 + 0x24);
      lVar7 = (*(code *)*puVar2)(0x15c0,(undefined4 *)local_14,(int)((ulong)local_14 >> 0x10),
                                 &local_24);
    } while (lVar7 == 0);
  }
  return 0;
}


