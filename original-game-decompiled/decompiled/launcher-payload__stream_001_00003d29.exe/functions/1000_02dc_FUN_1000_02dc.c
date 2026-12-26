
/* ==== FUN_1000_02dc @ 1000:02dc ==== 
 * signature: undefined __cdecl16far FUN_1000_02dc(void)
 * body: 1000:02dc-1000:0364;1000:0366-1000:0376
 */

int __cdecl16far FUN_1000_02dc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 local_8;
  
  local_8 = (int *)CONCAT22(DAT_1018_0318,DAT_1018_0316);
  if ((DAT_1018_0318 != 0 || DAT_1018_0316 != (int *)0x0) && (param_2 != 0 || param_1 != 0)) {
    uVar1 = FUN_1000_0254(param_1,param_2);
    while( true ) {
      uVar5 = (undefined2)((ulong)local_8 >> 0x10);
      piVar4 = (int *)local_8;
      if (piVar4[1] == 0 && *local_8 == 0) break;
      uVar2 = FUN_1000_0254(*local_8,piVar4[1]);
      if (((uVar1 < uVar2) && (*(char *)((int)*(undefined4 *)local_8 + uVar1) == '=')) &&
         (iVar3 = FUN_1000_0298(*local_8,piVar4[1],param_1,param_2,uVar1), iVar3 == 0)) {
        return *local_8 + uVar1 + 1;
      }
      local_8 = (int *)CONCAT22(uVar5,piVar4 + 2);
    }
  }
  return 0;
}


