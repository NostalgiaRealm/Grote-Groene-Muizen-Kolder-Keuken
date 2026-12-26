
/* ==== FUN_11e8_02e1 @ 11e8:02e1 ==== 
 * signature: undefined __stdcall16far FUN_11e8_02e1(void)
 * body: 11e8:02e1-11e8:0417
 */

void __stdcall16far FUN_11e8_02e1(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  int local_e;
  uint local_c;
  int local_a;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if ((param_1 == *(int *)(iVar4 + 0x20)) && (uVar3 = FUN_11e8_0418(param_1), uVar3 != 0)) {
    piVar2 = (int *)*(undefined4 *)(iVar4 + 0x2a);
    iVar1 = ((int *)piVar2)[1];
    local_a = *piVar2 + 8;
    if ((*(uint *)(iVar4 + 0x32) & 0x100) == 0) {
      local_e = 1;
    }
    else {
      local_a = local_a + (uVar3 - 1) * 8;
      local_e = -1;
    }
    for (local_c = 0; local_c < uVar3; local_c = local_c + 1) {
      uVar6 = (undefined2)((ulong)param_3 >> 0x10);
      piVar5 = (int *)param_3;
      *(char *)(piVar5 + 1) = (char)((uint)*(undefined2 *)(local_a + 2) >> 8);
      *(undefined1 *)((int)piVar5 + 1) = (char)((uint)*(undefined2 *)(local_a + 4) >> 8);
      *(char *)param_3 = (char)((uint)*(undefined2 *)(local_a + 6) >> 8);
      if ((((local_c != 0) && (local_c < uVar3 - 1)) && (*param_3 == -1)) &&
         ((piVar5[1] & 0xffU) == 0xff)) {
        *(undefined1 *)(piVar5 + 1) = 0xfe;
      }
      local_a = local_a + local_e * 8;
      param_3 = (int *)CONCAT22(uVar6,piVar5 + 2);
    }
  }
  return;
}


