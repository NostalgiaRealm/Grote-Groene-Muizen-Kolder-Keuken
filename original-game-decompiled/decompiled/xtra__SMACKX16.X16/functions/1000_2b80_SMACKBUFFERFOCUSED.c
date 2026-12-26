
/* ==== SMACKBUFFERFOCUSED @ 1000:2b80 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERFOCUSED(int param_1, int param_2)
 * body: 1000:2b80-1000:2bd6
 */

undefined2 __stdcall16far SMACKBUFFERFOCUSED(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == 0) && (param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xe) == 0 && *(int *)(param_1 + 0xc) == 0) {
      iVar2 = GETFOCUS();
      uVar3 = (uint)(iVar2 == *(int *)(param_1 + 0x464));
      iVar2 = 0;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x460);
      iVar2 = *(int *)(param_1 + 0x462);
    }
    uVar1 = 0;
    if (uVar3 != 0 || iVar2 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


