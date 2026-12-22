package main

import (
	"fmt"

	"github.com/dhirendraj-cmd/MeshKivo.git/internals"
)



func main(){
	fmt.Println("Go server for mesh")
	internals.TcpServer()
}
