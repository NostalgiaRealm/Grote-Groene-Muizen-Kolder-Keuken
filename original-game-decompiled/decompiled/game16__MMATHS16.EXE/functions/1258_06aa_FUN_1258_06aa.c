
/* ==== FUN_1258_06aa @ 1258:06aa ==== 
 * signature: undefined __stdcall16far FUN_1258_06aa(void)
 * body: 1258:06aa-1258:0764;1258:0766-1258:0779
 */

int __stdcall16far FUN_1258_06aa(char param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined2 local_8;
  undefined2 *local_6;
  
  puVar1 = (undefined4 *)*(undefined2 *)(param_2 + 4);
  local_8 = *(undefined2 *)(param_2 + 6);
  local_6 = (undefined2 *)*puVar1;
  *(undefined2 *)local_6 = 0;
  puVar3 = (undefined4 *)
           FUN_1018_060c(local_12,CONCAT22((int)((ulong)*puVar1 >> 0x10),(int)*puVar1 + 0x1a));
  local_e = *puVar3;
  if (*(int *)(param_2 + 8) == (int)local_e) {
    iVar4 = FUN_1018_060c(&local_e,CONCAT22((int)((ulong)*puVar1 >> 0x10),(int)*puVar1 + 0x1a));
    if (*(int *)(param_2 + 10) == *(int *)(iVar4 + 2)) {
      bVar2 = false;
      goto LAB_1258_073a;
    }
  }
  bVar2 = true;
LAB_1258_073a:
  if (bVar2) {
    *(undefined2 *)(param_2 + 0x10) = 0;
    *(undefined1 *)((int)*puVar1 + 0x16) = 0;
  }
  if (param_1 == '\0') {
    iVar4 = (-(uint)!bVar2 & 0xfffa) + 0xb;
  }
  else {
    iVar4 = (-(uint)!bVar2 & 0xfffb) + 0xc;
  }
  return iVar4;
}


