
/* ==== FUN_1140_0b4b @ 1140:0b4b ==== 
 * signature: undefined __stdcall16far FUN_1140_0b4b(void)
 * body: 1140:0b4b-1140:0bfd
 */

undefined2 __stdcall16far
FUN_1140_0b4b(int param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined1 local_8 [6];
  
  local_e = 0;
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  iVar1 = FUN_1140_0900(0x16,param_2,param_3,*(undefined2 *)param_4,
                        *(undefined2 *)((int)(undefined4 *)param_4 + 2));
  if (iVar1 != 0) {
    if (param_1 != 0) {
      FUN_1010_0d76(local_8,unaff_SS,&local_c,unaff_SS,*(undefined2 *)param_4,
                    *(undefined2 *)((int)(undefined4 *)param_4 + 2));
      uVar2 = CREATEDC(0x1010,local_c,local_a,0,0,0,0,*(undefined2 *)0x5fb4);
      *(undefined2 *)((int)*param_4 + 0x34) = uVar2;
      if (*(int *)((int)*param_4 + 0x34) == 0) {
        return 0;
      }
      SETTEXTALIGN((uint *)&UINT_1610_1740,0x18);
    }
    local_e = 1;
  }
  return local_e;
}


