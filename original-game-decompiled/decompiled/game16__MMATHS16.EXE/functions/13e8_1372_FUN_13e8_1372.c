
/* ==== FUN_13e8_1372 @ 13e8:1372 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1372(void)
 * body: 13e8:1372-13e8:13b2;13e8:13b4-13e8:13e8;13e8:13ea-13e8:141c
 */

long __stdcall16far FUN_13e8_1372(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 local_e [2];
  int local_a;
  int local_8;
  undefined1 *local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  iVar1 = piVar3[2];
  local_8 = piVar3[3];
  local_6 = &stack0x0008;
  if (*param_1 == 0x229 && piVar3[1] == 0) {
    local_a = iVar1;
    if (*(long *)(piVar3 + 4) == 0) {
      cVar2 = FUN_1560_0042(&stack0x0008,unaff_SS);
      lVar5 = FUN_11f8_1000(iVar1,local_8,(int)cVar2,(int)cVar2 >> 0xf);
    }
    else {
      lVar5 = FUN_11f8_0fcc(local_e,unaff_SS,iVar1,local_8);
      if (lVar5 == 0) {
        FUN_1560_0000();
      }
    }
  }
  else {
    lVar5 = FUN_14f0_0020(*(undefined4 *)param_1,0x800407d5);
  }
  return lVar5;
}


