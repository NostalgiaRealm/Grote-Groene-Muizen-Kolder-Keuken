
/* ==== FUN_1120_0f5b @ 1120:0f5b ==== 
 * signature: undefined __stdcall16far FUN_1120_0f5b(void)
 * body: 1120:0f5b-1120:105e
 */

undefined2 __stdcall16far
FUN_1120_0f5b(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined2 unaff_SS;
  int local_e;
  undefined1 local_c [10];
  
  local_e = 0;
  do {
    if (0xf < local_e) {
      return 0;
    }
    if ((*(int *)(local_e * 0x10 + 0x5d50) != 0) || (*(int *)(local_e * 0x10 + 0x5d52) != 0)) {
      piVar2 = (int *)*(undefined4 *)(local_e * 0x10 + 0x5d50);
      iVar4 = *piVar2;
      iVar1 = ((int *)piVar2)[1];
      if ((*(int *)(iVar4 + 8) == param_3) &&
         (((*(int *)(iVar4 + 10) == param_4 &&
           (cVar3 = FUN_1010_0b22(local_c,unaff_SS,iVar4,iVar1,param_1,param_2), cVar3 != '\0')) &&
          (iVar4 = FUN_1360_0fde(8,iVar4,iVar1,local_c,unaff_SS), iVar4 != 0)))) {
        return *(undefined2 *)(local_e * 0x10 + 0x5d54);
      }
    }
    local_e = local_e + 1;
  } while( true );
}


