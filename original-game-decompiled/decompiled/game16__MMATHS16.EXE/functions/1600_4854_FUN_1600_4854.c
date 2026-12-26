
/* ==== FUN_1600_4854 @ 1600:4854 ==== 
 * signature: undefined __stdcall16far FUN_1600_4854(void)
 * body: 1600:4854-1600:4908;1600:490a-1600:494f
 */

void __stdcall16far FUN_1600_4854(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined2 local_122;
  undefined1 local_1c [4];
  int local_18;
  undefined2 local_16 [2];
  undefined2 local_12;
  undefined2 local_10;
  long local_e;
  int local_a;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 2;
  if ((param_3 != 0 || param_2 != (undefined4 *)0x0) &&
     (local_e = *(long *)((int)*param_2 + 4), local_e != 0)) {
    puVar8 = (undefined4 *)FUN_1158_0c4c(0,param_1);
    local_12 = (undefined2)((ulong)puVar8 >> 0x10);
    if (puVar8 != (undefined4 *)0x0) {
      uVar7 = (undefined2)((ulong)*puVar8 >> 0x10);
      iVar4 = (int)*puVar8;
      local_18 = *(int *)(iVar4 + 2);
      local_10 = 0;
      if (0 < *(int *)(iVar4 + 2)) {
        iVar5 = 0;
        local_8 = (undefined4 *)
                  CONCAT22(*(undefined2 *)(iVar4 + 6),(undefined4 *)*(undefined2 *)(iVar4 + 4));
        local_a = local_18;
        do {
          FUN_12a0_06be(&local_122,unaff_SS,*(undefined2 *)((int)*local_8 + iVar5 + 6));
          *(undefined1 *)((int)&local_122 + (local_122 & 0xff) + 1) = 0;
          if ((char)local_122 == -1) {
            pcVar6 = (char *)((int)&local_122 + 1);
            uVar3 = 0xffff;
            do {
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
              pcVar1 = pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (*pcVar1 != '\0');
            uVar3 = ~uVar3 - 1;
            local_4 = uVar3;
          }
          else {
            uVar3 = local_122 & 0xff;
          }
          if (uVar3 != 0) {
            cVar2 = FUN_10f0_1290(local_1c,unaff_SS,local_16,unaff_SS,2,&local_122,unaff_SS,local_e)
            ;
            if (cVar2 != '\0') {
              *(undefined2 *)((int)*local_8 + iVar5 + 6) = local_16[0];
            }
          }
          iVar5 = iVar5 + 0x12;
          local_a = local_a + -1;
        } while (local_a != 0);
      }
    }
  }
  return;
}


