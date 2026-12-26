
/* ==== FUN_1600_12e8 @ 1600:12e8 ==== 
 * signature: undefined __stdcall16far FUN_1600_12e8(void)
 * body: 1600:12e8-1600:1419
 */

undefined2 __stdcall16far FUN_1600_12e8(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  undefined2 local_4;
  
  local_4 = 0;
  iVar2 = param_1 * 2;
  if ((*(int *)(iVar2 + 0x6108) != -1) && (iVar4 = param_1 * 4, *(long *)(iVar4 + 0x6288) != 0)) {
    if (param_2 == 0) {
      iVar3 = *(int *)(iVar2 + 0x6108);
      if (0 < iVar3) {
        iVar6 = iVar3;
        uVar5 = _LLSEEK(unaff_CS,1,0,0);
        uVar1 = *(undefined2 *)&DAT_1610_1e38;
        *(undefined2 *)(iVar4 + 0x6188) = (int)uVar5;
        *(undefined2 *)(iVar4 + 0x618a) = (int)((ulong)uVar5 >> 0x10);
        _LCLOSE((uint *)&UINT_1610_1740,iVar3,iVar6);
        *(undefined2 *)(iVar2 + 0x6108) = 0;
        local_4 = 1;
      }
    }
    else if (*(int *)(iVar2 + 0x6108) == 0) {
      iVar3 = OPENFILE(unaff_CS,*(uint *)(iVar2 + 0x6388) | 0x8000,
                       (int)*(undefined4 *)(iVar4 + 0x6288),
                       (int)((ulong)*(undefined4 *)(iVar4 + 0x6288) >> 0x10),0);
      if (iVar3 == -1) {
        *(undefined2 *)(iVar2 + 0x6108) = 0;
        FUN_12a0_0a26(param_1);
      }
      else {
        *(int *)(iVar2 + 0x6108) = iVar3;
        if ((*(int *)(iVar4 + 0x6188) != -1) || (*(int *)(iVar4 + 0x618a) != -1)) {
          _LLSEEK((uint *)&UINT_1610_1740,0,*(int *)(iVar4 + 0x6188),*(int *)(iVar4 + 0x618a));
        }
        local_4 = 1;
      }
      *(undefined4 *)(iVar4 + 0x6188) = 0xffffffff;
    }
  }
  return local_4;
}


