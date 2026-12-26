
/* ==== FUN_1600_4f56 @ 1600:4f56 ==== 
 * signature: undefined __stdcall16far FUN_1600_4f56(void)
 * body: 1600:4f56-1600:4fee;1600:4ff0-1600:500e;1600:5010-1600:502b
 */

char * __stdcall16far
FUN_1600_4f56(int param_1,undefined4 param_2,undefined2 *param_3,undefined2 param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  int iVar5;
  uint in_DX;
  uint uVar6;
  int iVar7;
  uint *unaff_CS;
  undefined4 uVar8;
  int local_e;
  uint uStack_4;
  
  iVar5 = 0;
  iVar2 = (int)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (0 < param_5) {
    local_e = param_5;
    iVar5 = 0;
    do {
      uVar8 = LOADSTRING(unaff_CS,(param_1 - iVar5) + -1,iVar2 + iVar5,uVar4,*param_3);
      in_DX = (uint)((ulong)uVar8 >> 0x10);
      if ((int)uVar8 != 0) {
        iVar5 = iVar5 + (int)uVar8 + 1;
      }
      param_3 = param_3 + 2;
      local_e = local_e + -1;
      unaff_CS = (uint *)&UINT_1610_1740;
    } while (local_e != 0);
  }
  iVar7 = 0;
  if (0 < iVar5) {
    do {
      if (*(char *)(iVar2 + iVar7) == '|') {
        *(undefined1 *)(iVar2 + iVar7) = 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  *(undefined1 *)(iVar2 + iVar5) = 0;
  pcVar3 = (char *)FUN_1008_06ce(iVar2,uVar4,0);
  uVar6 = in_DX | (uint)pcVar3;
  uStack_4 = in_DX;
  if ((uVar6 != 0) &&
     (pcVar3 = (char *)FUN_1008_06ce(pcVar3 + 1,in_DX,0), pcVar1 = pcVar3, uStack_4 = uVar6,
     uVar6 != 0 || pcVar3 != (char *)0x0)) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + -1;
    } while (pcVar3[-1] != '.');
  }
  return (char *)CONCAT22(uStack_4,pcVar3);
}


