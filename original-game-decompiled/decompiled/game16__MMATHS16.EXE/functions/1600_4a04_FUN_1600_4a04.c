
/* ==== FUN_1600_4a04 @ 1600:4a04 ==== 
 * signature: undefined __stdcall16far FUN_1600_4a04(void)
 * body: 1600:4a04-1600:4b40;1600:4b42-1600:4b49
 */

int __stdcall16far FUN_1600_4a04(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined2 local_11e;
  undefined1 local_18 [4];
  undefined1 local_14 [2];
  int local_12;
  undefined4 *local_10;
  int local_a;
  undefined4 local_8;
  uint local_4;
  
  local_8 = CONCAT22(local_8._2_2_,2);
  puVar8 = (undefined4 *)FUN_1158_0c4c(1,param_1);
  if (puVar8 != (undefined4 *)0x0) {
    uVar7 = (undefined2)((ulong)*puVar8 >> 0x10);
    iVar5 = (int)*puVar8;
    local_10 = (undefined4 *)*(undefined4 *)(iVar5 + 4);
    local_12 = *(int *)(iVar5 + 2);
    local_a = 0;
    if (0 < local_12) {
      iVar5 = 0;
      do {
        local_4 = *(int *)((int)*local_10 + iVar5 + 6);
        FUN_12a0_06be(&local_11e,unaff_SS,local_4);
        *(undefined1 *)((int)&local_11e + (local_11e & 0xff) + 1) = 0;
        if ((char)local_11e == -1) {
          pcVar6 = (char *)((int)&local_11e + 1);
          uVar4 = 0xffff;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar1 = pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (*pcVar1 != '\0');
          uVar4 = ~uVar4 - 1;
          local_8 = CONCAT22(uVar4,(undefined2)local_8);
        }
        else {
          uVar4 = local_11e & 0xff;
        }
        if ((uVar4 != 0) &&
           (cVar2 = FUN_10f0_1290(local_18,unaff_SS,local_14,unaff_SS,2,&local_11e,unaff_SS,param_2)
           , cVar2 == '\0')) {
          if (local_4 == 0) {
            local_4 = 1000;
          }
          uVar7 = FUN_1600_4950(local_4,param_2);
          local_8 = CONCAT22(2,uVar7);
          if ((char)local_11e == -1) {
            pcVar6 = (char *)((int)&local_11e + 1);
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar1 = pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (*pcVar1 != '\0');
            local_4 = ~uVar4 - 1;
          }
          else {
            local_4 = local_11e & 0xff;
          }
          iVar3 = FUN_1120_0864(local_18,unaff_SS,local_8,(long)(int)local_4,(int)&local_11e + 1,
                                unaff_SS,param_2);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        iVar5 = iVar5 + 0x12;
        local_a = local_a + 1;
      } while (local_a < local_12);
    }
  }
  return 0;
}


