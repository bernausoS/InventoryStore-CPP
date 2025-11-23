#include <iostream>
#include <string>
#include <cmath>
#include <cctype> // tolower
#include <limits>
#include <cmath>
#include <cstdlib>
#include<conio.h> //uso de getch para ingresas clave y mostrar * en vez de caracter
#include<windows.h>
using namespace std;

int tam=120;

string horario[] = {
    "horario","hora","atencion","abren","abrir","cierran","apertura","cierre",
    "cuando abren","cuando cierran","a que horas","que horario tienen","abierto",
    "cerrado","jornada","laboral","dias laborales","dias de atencion","tiempo de atencion",
    "hora de apertura","hora de cierre","dia festivo","festivos","atienden hoy",
    "están abiertos","están cerrados","turno","turnos","horario hoy","horario mañana",
    "mañana abren","hoy abren","hoy cierran","horario disponible","horario normal",
    "horario especial","dias habilitados","dias de servicio","horario sabado",
    "horario domingo","horario festivo","24 horas","media jornada","atienden ahora",
    "están atendiendo","disponibilidad","disponibilidad horaria","atienden en la tarde",
    "atienden en la noche","atienden en la mañana","cuando trabajan","que dias trabajan",
    "abren mañana","abren hoy","cierran temprano","cierran tarde","atienden sabado",
    "atienden domingo","horario fin de semana","abre","cierra","cuando abre",
    "cuando cierra","hora de abrir","hora de cerrar","calendario","calendario laboral",
    "horario comercial","horario tienda","horario local","horario establecimiento",
    "horario oficial","horario actualizado","a que hora abren","a que hora cierran",
    "cuando estan abiertos","operan hoy","operan mañana","operan domingo","operan festivos",
    "horario semanal","horario diario","horario completo","horario reducido",
    "horario disponible","horario limite","hasta que hora","desde que hora",
    "en que horario","trabajan hoy","trabajan mañana","trabajan domingo",
    "trabajan festivo","horario presencial","horario de servicio","turno de atención"
};
string pago[] = {
    "pago","pagos","metodo","metodos","efectivo","tarjeta","debito","credito",
    "transferencia","bancolombia","nequi","daviplata","pse","datafono","datáfono",
    "pago digital","pago en linea","pago online","pago fisico","formas de pago",
    "aceptan tarjeta","aceptan efectivo","pagan con tarjeta","pagar con nequi",
    "pagar con daviplata","pagar con pse","cuanto vale","precio","coste",
    "cuanto cuesta","valor","cobro","cobramos","factura","facturación",
    "recibo","dar cambio","vueltas","cambio","billetes","monedas","tarjeta visa",
    "tarjeta mastercard","pago seguro","pago autorizado","transferir","transferible",
    "pago movil","pagos moviles","consignación","consignar","cuenta bancaria",
    "datos bancarios","numero de cuenta","deposito","cuanto es","total","total a pagar",
    "pago minimo","abono","saldo","pagos permitidos","pagos aceptados","tarjeta ahorro",
    "tarjeta corriente","pago rápido","pago inmediato","pago sencillo","forma de cobrar",
    "pago automático","pago manual","pagos hoy","pagos mañana","pagos domingo",
    "pagos festivo","pago presencial","pago en tienda","pago contraentrega",
    "contraentrega","pago en puerta","pago por qr","codigo qr","transferir ahora",
    "se puede pagar","metodo autorizado","reembolso","saldo pendiente","cuanto debo",
    "como pago","quiero pagar","quiero saber el precio","me vale","cuanto cobran",
    "formas permitidas","tipo de pago","métodos disponibles"
};
string domicilio[] = {
    "domicilio","envio","llevar","costo","a casa","envian","envían","enviar",
    "domicilios","servicio a domicilio","entrega","delivery","reparto","llevar pedido",
    "enviar pedido","llevan","llevan a casa","entrega en casa","envio a domicilio",
    "costo de envio","tarifa de envio","cuanto vale el envio","envio hoy",
    "envio mañana","envio rapido","domicilio express","domicilio economico",
    "repartidor","motorizado","envio local","envio nacional","envio internacional",
    "llega hoy","llega mañana","cuando llega","tiempo de entrega","tiempo de envio",
    "tarda mucho","cuanto tarda","seguimiento","rastreo","rastreo pedido",
    "numero de guia","pedir domicilio","quiero domicilio","piden domicilio",
    "costos adicionales","domicilio incluido","envio gratis","envio pago",
    "precio envio","tarifa","entregan domingo","entregan festivo","reparten hoy",
    "reparten mañana","zona de entrega","cobertura","area de entrega",
    "domicilio disponible","envios disponibles","a donde envian","hacen envios",
    "domicilio cerca","domicilio lejos","minimo para domicilio","pedido minimo",
    "entrega rapida","mensajeria","mensajero","llevar producto","traer producto",
    "cobro domicilio","quien entrega","cómo entregan","recibir en casa",
    "entrega programada","domicilio programado","entrega inmediata","enviar urgente",
    "repartidor disponible","pedido a domicilio","solicitar envio","mandar domicilio",
    "me lo traen","me lo entregan","cuanto cuesta llevar","cuanto es el envio",
    "quiero envio","quiero pedir domicilio","donde llega","cuando entregan"
};
string garantia[] = {
    "garantia","cambiar","devolver","dañado","defectuoso","fallo","fallado",
    "se daño","se dañó","roto","quebrado","garantía","cambio","devolucion",
    "reclamo","reclamar","no sirve","no funciona","mal estado","mala calidad",
    "producto malo","producto dañado","defecto","fallado","garantia valida",
    "garantia vigente","garantia activa","garantia hoy","garantia mañana",
    "garantia cubre","que cubre","como reclamar","como devolver","politica devolucion",
    "politicas de garantia","soporte","servicio tecnico","repuesto","falla tecnica",
    "falla fisica","mal funcionamiento","no prende","no arranca","no carga",
    "problema","problemas","cambiar producto","quiero cambiar","quiero devolver",
    "no estoy conforme","no me sirve","producto en mal estado","producto incorrecto",
    "pedí mal","me llegó mal","pedido dañado","pedido equivocado","solicitar garantia",
    "garantia tienda","reemplazo","cambio inmediato","cambio rapido",
    "tiempo de garantia","perdida garantia","rompio","se rompio","no prende",
    "no funciona bien","inicio garantia","quiero reclamar","garantia defectos",
    "defectuoso","averiado","averia","daño interno","daño externo","producto fallado",
    "mal armado","mal instalado","garantia especial","garantia normal",
    "garantia extendida","aplica garantia","cubre garantia","proceso garantia",
    "procedimiento devolucion","hacer reclamo","garantia de fabrica",
    "defecto fabrica","garantia tienda"
};
string saludos[] = {
    "hola","holi","holis","hola!","hola!!","holaaa","holaaaa","ola","ola!",
    "buenas","buenas!","buen dia","buenos dias","buenas tardes","buenas noches",
    "hey","hey!","hello","hi","saludos","buenas bendiciones","que tal","que mas",
    "como estas","como va","holita","buenas noches!","buenas tardes!",
    "buen dia!","muy buenos dias","muy buenas tardes","muy buenas noches",
    "hola buen dia","hola buenas","hola buenas tardes","hola buenas noches",
    "saludos cordiales","un saludo","saludito","holanda","holines","wena",
    "wenas","saludos!!","buenas!!","holi buen dia","holi buenas",
    "holi buenas tardes","holi buenas noches","alo","aló","alo!","alo!!",
    "epa","epaaa","epa!","buenos dias!!","buenas noches!!","buenas tardes!!",
    "que ondas","que hubo","quiubo","kiubo","que pasa","que pasó","que tal!",
    "holiwi","holiwis","holiwin","holish","holix","hello!","hi!",
    "muy buenas","muy buenas!","hola por favor","saludos amigo","saludos amiga",
    "hola amigo","hola amiga","buenas gente","buenas mi pana","holaaaaa",
    "holaaaaaa","buenas por aqui","saludos por aqui","muy buenas tardes!",
    "muy buenos dias!"
};

struct producto{

string nombre ="";
double precio= 0;
int existencias=0;
long codigo=0;	
	
	
};//cierra producto

void teclaSonido(int tipo = 1) {
    switch (tipo) {
        case 1: Beep(750, 200); break;     // Navegación
        case 2: Beep(1800, 150); break;    // Confirmación
        case 3: Beep(400, 150); break;    // Error
        default: Beep(600, 150); break;
        
		}
}//cierra teclasonido

int esNumero(string entrada){
	int esNumero=1;
	int vn=0;
		for(int i=0; i<entrada.length(); i++){
				if(!isdigit(entrada[i])){//"isdigit" verifica si una cadena o caracter es un número y devuelve falso o verdadero
					esNumero=0;
					break;
				}//if
			}//for
			if(esNumero){//Si esNumero es verdadero, entonces me convertirá ese string a un int
				vn=atoi(entrada.c_str());//"atoi(entrada.c_str())", convierte "string" a "int"
			}else{
				vn=0;//Si no es verdadero, entonces vn se quedará en cero y regresará un cero, lo que hará que se repita las comprobaciones
			}//else
			return vn;
}//esNumero

string aMinusculas(string texto) {
    for(char &c : texto) c = tolower(c);
    return texto;
}// Convierte un string a minúsculas

void contarLetras(const string &s, int f[]) {
    for (unsigned char c : s) {

        c = tolower(c);

        // Vocales acentuadas (códigos ASCII extendidos)
        if (c == 160) c = 'a'; // á
        else if (c == 130) c = 'e'; // é
        else if (c == 161) c = 'i'; // í
        else if (c == 162) c = 'o'; // ó
        else if (c == 163) c = 'u'; // ú
        else if (c == 164) { f[26]++; continue; } // ñ

        if (c >= 'a' && c <= 'z')
            f[c - 'a']++;
    }
}


double calcularDistancia(const string &a, const string &b) {

    int fa[27] = {0}, fb[27] = {0};
    contarLetras(a, fa);
    contarLetras(b, fb);

    double num = 0, denA = 0, denB = 0;

    for (int i = 0; i < 27; i++) {
        num += fa[i] * fb[i];
        denA += fa[i] * fa[i];
        denB += fb[i] * fb[i];
    }

    if (denA == 0 || denB == 0) return 0;

    return num / (sqrt(denA) * sqrt(denB));
}

bool esValida(const string &s) {
    string limpio = "";

    // Filtrar solo letras
    for (char c : s) {
        if (isalpha(c)) limpio += tolower(c);
    }

    // Menos de 3 letras → inválido
    if (limpio.size() < 3) return false;

    // Detectar repetición de la MISMA letra: "aaa", "kkkk", "zzzz"
    bool todasIguales = true;
    for (int i = 1; i < limpio.size(); i++) {
        if (limpio[i] != limpio[0]) {
            todasIguales = false;
            break;
        }
    }
    if (todasIguales) return false;

    // Evitar "xd", "lol", "ok", sonidos sin significado
    if (limpio == "xd" || limpio == "lol" || limpio == "kk" ||
        limpio == "as" || limpio == "q"  || limpio == "k") {
        return false;
    }

    return true;
}

void centrarTexto(string texto, int ancho) {
    int espacios = (ancho - texto.size()) / 2;
    for (int i = 0; i < espacios; i++) cout << " ";
    cout << texto;
}//cierra centrarTexto

void lineaDecorativa(char simbolo, int ancho) {
    for (int i = 0; i < ancho; i++) cout << simbolo;
    cout << endl;
}//cierra lineaDecorativa

//AQUI TERMINA EL SUBMENU3 "PREGUNTAS"
//lllllllllllllllllllllllllllllllllll
//VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV

// Reemplaza tu detectarTema por esta versión segura y con umbral.
// - Primero intenta coincidencia por substring (rápida y precisa).
// - Si no hay substring, usa similitud (calcularDistancia) y requiere un umbral.
// - Si ninguna pasa el umbral, devuelve "ninguno".
string detectarTema(const string &pregunta_original) {
    // Normalizamos a minúsculas una sola vez
    string pregunta = aMinusculas(pregunta_original);

    // Umbral mínimo de similitud a aceptar (ajústalo si quieres)
    const double UMBRAL = 0.30;

    // 1) Búsqueda rápida por substring en orden de prioridad
    // (priorizar saludos evita falsos positivos con "hora" dentro de "hola", etc.)
    for (int i = 0; i < (int)(sizeof(saludos)/sizeof(saludos[0])); ++i) {
        string clave = saludos[i];
        if (pregunta.find(clave) != string::npos) return "saludos";
    }
    for (int i = 0; i < (int)(sizeof(horario)/sizeof(horario[0])); ++i) {
        string clave = horario[i];
        if (pregunta.find(clave) != string::npos) return "horario";
    }
    for (int i = 0; i < (int)(sizeof(pago)/sizeof(pago[0])); ++i) {
        string clave = pago[i];
        if (pregunta.find(clave) != string::npos) return "pago";
    }
    for (int i = 0; i < (int)(sizeof(domicilio)/sizeof(domicilio[0])); ++i) {
        string clave = domicilio[i];
        if (pregunta.find(clave) != string::npos) return "domicilio";
    }
    for (int i = 0; i < (int)(sizeof(garantia)/sizeof(garantia[0])); ++i) {
        string clave = garantia[i];
        if (pregunta.find(clave) != string::npos) return "garantia";
    }

    // 2) Si no hay substring exacto, usamos similitud (coseno) y requerimos umbral.
    double mejorCoincidencia = 0.0;
    string mejorTema = "ninguno";

    auto evaluarSimilitud = [&](string arr[], int size, const string &tema) {
        for (int i = 0; i < size; ++i) {
            double sim = calcularDistancia(pregunta, aMinusculas(arr[i]));
            if (sim > mejorCoincidencia) {
                mejorCoincidencia = sim;
                mejorTema = tema;
            }
        }
    };

    evaluarSimilitud(saludos,   sizeof(saludos)/sizeof(saludos[0]), "saludos");
    evaluarSimilitud(horario,   sizeof(horario)/sizeof(horario[0]), "horario");
    evaluarSimilitud(pago,      sizeof(pago)/sizeof(pago[0]),       "pago");
    evaluarSimilitud(domicilio, sizeof(domicilio)/sizeof(domicilio[0]), "domicilio");
    evaluarSimilitud(garantia,  sizeof(garantia)/sizeof(garantia[0]), "garantia");

    // Aceptar solo si supera el umbral
    if (mejorCoincidencia >= UMBRAL) return mejorTema;

    return "ninguno";
}

void chatbot() {
system("cls");
    string pregunta;
    int ancho=80;

	centrarTexto("BIENVENIDO A PREGUNTAS FRECUENTES ",ancho);
	cout<<endl;
	lineaDecorativa('-',ancho);
	cout<<endl;

    while (true) {
		
        cout<<"DIGITE SU PREGUNTA: "<<endl;
        getline(cin, pregunta);

        string lower = aMinusculas(pregunta);

        if (lower == "exit") {
            cout << "Regresando al menu...\n";
            break;
        }

        // ⛔ FILTRO: evita cosas como "kk", "as", "xd", "zzz"
        if (!esValida(lower)) {
            cout << "Bot: No entiendo tu mensaje, intenta ser mas claro.\n\n";
            continue;
        }

        string tema = detectarTema(lower);

        if (tema == "ninguno") {
            cout << "Bot: No tengo información sobre ese tema.\n\n";
            continue;
        }

        // RESPUESTAS
        if (tema == "horario") {
            cout << "Bot: Nuestro horario es de 9 AM a 6 PM.\n\n";
        }
        else if (tema == "pago") {
            cout << "Bot: Aceptamos efectivo, tarjetas y transferencias.\n\n";
        }
        else if (tema == "domicilio") {
            cout << "Bot: Si, tenemos servicio a domicilio.\n\n";
        }
        else if (tema == "garantia") {
            cout << "Bot: Todos los productos tienen garantia de 30 días.\n\n";
        }
        else if (tema == "saludos") {
            cout << "Bot: ¡Hola! Como puedo ayudarte?\n\n";
        }
    }
}//cierra chatbot

void submenu3() {
	system("color 3F");
    chatbot();   
}	// Llama al chatbot 
//AQUI COMIENZA EL SUBMENU3 "PREGUNTAS"
//^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^
//llllllllllllllllllllllllllllllllllll



//TERMINAN LOS PROGRAMAS DEL SUBMENU2 "        TIENDA     "
//llllllllllllllllllllllllllllllllllllllllllllllllllllllll
//VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV

void bajaExistencia(producto productos[]){
system("color 68");	
system("cls");
const int ancho=80;	

lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("PRODUCTOS CON BAJA EXISTENCIA ",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
for(int i=0; i<tam; i++){

if(productos[i].codigo>0 && productos[i].existencias<10){

cout<<"NOMBRE:"<<productos[i].nombre<<endl;
cout<<"CODIGO:"<<productos[i].codigo<<endl;
cout<<"EXISTENCIAS:"<<productos[i].existencias<<endl;
cout<<"PRECIO:"<<productos[i].precio<<endl;
lineaDecorativa('-',ancho);
cout<<endl;	

	
}//cierra if	
	
}//cierra for	
	
system("pause");	
	
}//cierra bajaExistencia

void productoEconomico(producto productos[]){
system("color BD");	
system("cls");	
const int ancho=80;
double economico=0;
string nombre;

economico=productos[0].precio;
for(int i=0;i<tam;i++){

if(productos[i].codigo>0 && productos[i].precio<economico){
	
economico=productos[i].precio;	
nombre=productos[i].nombre;
	
}	
	
}//cierra for	
	
lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("EL PRODUCTO MAS ECONOMICO DE LA TIENDA.",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto(nombre,ancho);
cout<<endl;
centrarTexto("TIENE UN PRECIO DE $" + to_string(economico),ancho);
cout<<endl;
lineaDecorativa('-',ancho);
system("pause");	
}//cierra productoEconomico

void productoCostoso(producto productos[]){
system("color 5A");	
system("cls");
const int ancho=80;
double costoso=-1;
string nombre;

for(int i=0;i<tam;i++){

if(productos[i].codigo>0 && productos[i].precio>costoso){

costoso=productos[i].precio;
nombre=productos[i].nombre;


}//cierra if

	
	
}//cierra for

	

lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("EL PRODUCTO MAS CARO DE LA TIENDA. ",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto(nombre,ancho);
cout<<endl;
centrarTexto("CON UN PRECIO DE $" + to_string (costoso),ancho);
cout<<endl;
lineaDecorativa('-',ancho);



system("pause");
return;
	
}//cierra productoCostoso

void totalProductos(producto productos[]){
system("color 0B");	
system("cls");	
const int ancho=80;	
int total=0;
for(int i=0; i<tam; i++){

if(productos[i].codigo > 0){

	total +=productos[i].precio*productos[i].existencias;	
	
}//cierra if

	

	
}//cierra for
	
lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO AL VALOR TOTAL DE LA TIENDA ",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;

centrarTexto("EL VALOR TOTAL DE TODOS LOS PRODUCTOS DE LA TIENDA ES: ",ancho  );cout<<total;
cout<<endl;
system("pause");
return;	
	
}//cierra totalProductos

void compraProductos(producto productos[]){
system("color 0C");	
system("cls");
const int ancho=80;
int opcion=0;
string entrada;

lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A COMPRAR DE PRODUCTOS (PROVEEDORES)",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;

centrarTexto("DESEA BUSCAR SU PRODUCTO POR CODIGO O NOMBRE... ",ancho);
cout<<endl;
centrarTexto("BUSCAR POR CODIGO -------> DIGITE 1.",ancho);
cout<<endl;
centrarTexto("BUSCAR POR NOMBRE -------> DIGITE 2.",ancho);
cout<<endl;
centrarTexto("DIGITE LA OPCION DESEADA--->",ancho);
getline(cin,entrada);

opcion=esNumero(entrada);

if(opcion!=1 && opcion!=2){

system("cls");
cout<<endl<<endl;

cout<<"DATOS INCORRECTOS, INTENTE NUEVAMENTE"<<endl;
system("pause");
return;	
}//cierra if

switch(opcion){

case 2:{
system("cls");	
bool encontrado=false;
string nombre;

lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A BUSQUEDA POR NOMBRE",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;
	
centrarTexto("DIGITE EL NOMBRE DEL PRODUCTO A COMPRAR ----->",ancho);
getline(cin,nombre);	
cout<<endl;

nombre = aMinusculas(nombre);

for(int i=0; i<tam; i++){
	

string nombreProducto = aMinusculas(productos[i].nombre);// Convertimos también el nombre del producto a minúsculas	

if(nombre==nombreProducto){
double precio=0;	
int existencias=0;
int compra=0;
string entrada;
encontrado=true;
centrarTexto("         EL PRODUCTO ES : ", ancho);cout<<productos[i].nombre;
cout<<endl;
centrarTexto("TENEMOS ",ancho);cout<<productos[i].existencias<<" UNIDADES DISPONIBLES";
cout<<endl;
lineaDecorativa('-',ancho);
centrarTexto("CUANTAS UNIDADES DESEA COMPRAR ----->",ancho);
getline(cin,entrada);

compra=esNumero(entrada);

if(compra<=0){

system("cls");
cout<<endl<<endl;

cout<<"DATOS INCORRECTOS, INTENTE NUEVAMENTE"<<endl;
system("pause");
return;	
}//cierra if


existencias=productos[i].existencias;
productos[i].existencias=existencias+compra;

cout<<"LA COMPRA SE HA REALIZADO CON EXITO. "<<endl;
cout<<"AHORA NUESTRO PRODUCTO CUENTA CON "<<productos[i].existencias<<" UNIDADES DISPONIBLES."<<endl;
lineaDecorativa('-',ancho);
cout<<endl;
system("pause");
return ;
		
}//cierra if	
	
}//cierra for

 if(encontrado == false){

cout<<"EL NOMBRE NO COINCIDE CON NINGUN PRODUCTO"<<endl;
lineaDecorativa('-',ancho);
cout<<endl;
system("pause");
return;	
		
}//cierra if no encontrado
	
	
}//cierra case buscar por nombre

case 1:{
system("cls");
long codigo=0;
bool encontrado=false;
string entrada;

lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A BUSQUEDA POR CODIGO.",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;
	
centrarTexto("DIGITE EL CODIGO DEL PRODUCTO A COMPRAR ----->",ancho);
getline(cin,entrada);
cout<<endl;

codigo=esNumero(entrada);

if(codigo<=0){

system("cls");
cout<<endl<<endl;

cout<<"DATOS INCORRECTOS, INTENTE NUEVAMENTE"<<endl;
system("pause");
return;	
}//cierra if

for(int i=0; i<tam; i++){

if(productos[i].codigo==codigo){	
int existencias=0;
int compra=0;
string entrada;
encontrado=true;
centrarTexto("         EL PRODUCTO ES : ", ancho);cout<<productos[i].nombre;
cout<<endl;
centrarTexto("TENEMOS ",ancho);cout<<productos[i].existencias<<" UNIDADES DISPONIBLES";
cout<<endl;
lineaDecorativa('-',ancho);
centrarTexto("CUANTAS UNIDADES DESEA COMPRAR ----->",ancho);
getline(cin,entrada);

compra=esNumero(entrada);

if(compra<=0){

system("cls");
cout<<endl<<endl;

cout<<"DATOS INCORRECTOS, INTENTE NUEVAMENTE"<<endl;
system("pause");
return;	
}//cierra if

existencias=productos[i].existencias;
productos[i].existencias=existencias+compra;


cout<<"LA COMPRA SE HA REALIZADO CON EXITO. "<<endl;
cout<<"AHORA NUESTRO PRODUCTO CUENTA CON "<<productos[i].existencias<<" UNIDADES DISPONIBLES."<<endl;
lineaDecorativa('-',ancho);
cout<<endl;
system("pause");
return ;
	
}//cierra if	
	
}//cierra for

 if(encontrado == false){

cout<<"EL CODIGO NO COINCIDE CON NINGUN PRODUCTO."<<endl;
lineaDecorativa('-',ancho);
cout<<endl;
system("pause");
return;	
		
}//cierra no encontrado


}//cierra case buscar por codigo	
	
}//cierra switch	
	
	
}//cierra compraProductos
	
void ventaProductos(producto productos[]){
system("color F0");	
system("cls");
const int ancho=80;	
int opcion=0;
string entrada;
	
lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A VENTA DE PRODUCTOS (CLIENTES)",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;

centrarTexto("DESEA BUSCAR SU PRODUCTO POR CODIGO O NOMBRE... ",ancho);
cout<<endl;
centrarTexto("BUSCAR POR CODIGO -------> DIGITE 2.",ancho);
cout<<endl;
centrarTexto("BUSCAR POR NOMBRE -------> DIGITE 1.",ancho);
cout<<endl;
centrarTexto("DIGITE LA OPCION DESEADA--->",ancho);
getline(cin,entrada);

opcion=esNumero(entrada);

if(opcion!=1 && opcion!=2){

system("cls");
cout<<endl<<endl;

cout<<"DATOS INCORRECTOS, INTENTE NUEVAMENTE"<<endl;
system("pause");
return;	
	
}//cierra if de verificacion de numero
switch(opcion){

case 1:{
system("cls");	
bool encontrado=false;
string nombre;
string entrada;

lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A BUSQUEDA POR NOMBRE",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;
	
centrarTexto("DIGITE EL NOMBRE DEL PRODUCTO A COMPRAR ----->",ancho);
getline(cin,nombre);	
cout<<endl;

nombre = aMinusculas(nombre);

for(int i=0; i<tam; i++){
	
string nombreProducto = aMinusculas(productos[i].nombre);	

if(nombre==nombreProducto){
double precio=0;	
int existencias=0;
int compra=0;
double total=0;
encontrado=true;
centrarTexto("EL PRODUCTO ES : ",ancho);cout<<productos[i].nombre;
cout<<endl;
centrarTexto("EL PRECIO POR UNIDAD ES DE $",ancho);cout<<productos[i].precio;
cout<<endl;
centrarTexto("Y HAY POR EL MOMENTO ",ancho);cout<<productos[i].existencias<<" UNIDADES DISPONIBLES"<<endl;
cout<<endl;
lineaDecorativa('-',ancho);
centrarTexto("CUANTAS UNIDADES DESEA COMPRAR ----->",ancho);
getline(cin,entrada);

compra=esNumero(entrada);

if(compra<=0){

system("cls");
cout<<endl<<endl;
cout<<"VALORES INCORRECTOS, INTENTELO NUEVAMENTE"<<endl;
system("pause");
return;	
	
}//cierra if


existencias=productos[i].existencias;
precio=productos[i].precio;


if(existencias==compra){
	
	total=precio*compra;
	lineaDecorativa('-',ancho);
	cout<<endl;
	centrarTexto("LA COMPRA SE HA REALIZADO CON EXITO. ",ancho);
	cout<<endl;
	centrarTexto("DICHA COMPRA TUVO UN VALOR DE $",ancho);cout<<total;
	cout<<endl;
	productos[i].existencias=0;
	system("pause");
	return ;
	
}//cierra if

else if(existencias>compra){

	total=precio*compra;
	lineaDecorativa('-',ancho);
	cout<<endl;
	centrarTexto("LA COMPRA SE HA REALIZADO CON EXITO. ",ancho);
	cout<<endl;
	centrarTexto("DICHA COMPRA TUVO UN VALOR DE $",ancho);cout<<total;
	cout<<endl;
	productos[i].existencias-=compra;
	system("pause");
	return ;
}//cierra else if

else if(existencias<compra){
	
	
	lineaDecorativa('-',ancho);
	cout<<endl;
	centrarTexto("EL NUMERO DE NUESTRAS UNIDADES SON: ",ancho);cout<<productos[i].existencias;
	cout<<endl;
	centrarTexto("SI DESEAS LO PUEDES VOLVER A INTENTAR, BYE HASTA LA PROXIMA",ancho);
	cout<<endl;
	system("pause");
	return;
	
}//cierra else if

	
}//cierra if	
	
}//cierra for

 if(encontrado == false){

	lineaDecorativa('-',ancho);
	cout<<endl;
	centrarTexto("EL NOMBRE INGRESADO NO SE ENCUENTRA EN NUESTRA BASE DE DATOS.",ancho);
	cout<<endl;
system("pause");
return;	
	
	
}//cierra if
	
	
}//cierra case buscar por nombre

case 2:{
system("cls");
long codigo=0;
bool encontrado=false;
string entrada;


lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A BUSQUEDA POR CODIGO",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;


centrarTexto("DIGITE EL CODIGO DEL PRODUCTO A COMPRAR ----->",ancho);
getline(cin,entrada);	
cout<<endl;

codigo=esNumero(entrada);

if(codigo<=0){

system("cls");
cout<<endl<<endl;
cout<<"VALORES INCORRECTOS, INTENTELO NUEVAMENTE"<<endl;
system("pause");
return;	
	
}//cierra if



for(int i=0; i<tam; i++){

if(productos[i].codigo==codigo){
double precio=0;	
int existencias=0;
int compra=0;
double total=0;
encontrado=true;
centrarTexto("EL PRODUCTO ES : ",ancho);cout<<productos[i].nombre;
cout<<endl;
centrarTexto("EL PRECIO POR UNIDAD ES DE $",ancho);cout<<productos[i].precio;
cout<<endl;
centrarTexto("Y HAY POR EL MOMENTO ",ancho);cout<<productos[i].existencias<<" UNIDADES DISPONIBLES"<<endl;
cout<<endl;
lineaDecorativa('-',ancho);
centrarTexto("CUANTAS UNIDADES DESEA COMPRAR ----->",ancho);
getline(cin,entrada);

compra=esNumero(entrada);

if(compra<=0){

system("cls");
cout<<endl<<endl;
cout<<"VALORES INCORRECTOS, INTENTELO NUEVAMENTE"<<endl;
system("pause");
return;	
	
}//cierra if


existencias=productos[i].existencias;
precio=productos[i].precio;



if(existencias==compra){
	
	total=precio*compra;
	lineaDecorativa('-',ancho);
	cout<<endl;
	centrarTexto("LA COMPRA SE HA REALIZADO CON EXITO. ",ancho);
	cout<<endl;
	centrarTexto("DICHA COMPRA TUVO UN VALOR DE $",ancho);cout<<total;
	cout<<endl;
	productos[i].existencias=0;
	system("pause");
	return ;
	
}//cierra if

else if(existencias>compra){
    total=precio*compra;
	lineaDecorativa('-',ancho);
	cout<<endl;
	centrarTexto("LA COMPRA SE HA REALIZADO CON EXITO. ",ancho);
	cout<<endl;
	centrarTexto("DICHA COMPRA TUVO UN VALOR DE $",ancho);cout<<total;
	cout<<endl;
	productos[i].existencias-=compra;
	system("pause");
	return ;
	
}//cierra else if

else if(existencias<compra){
	
    lineaDecorativa('-',ancho);
	cout<<endl;
	centrarTexto("EL NUMERO DE NUESTRAS UNIDADES SON: ",ancho);cout<<productos[i].existencias;
	cout<<endl;
	centrarTexto("SI DESEAS LO PUEDES VOLVER A INTENTAR, BYE HASTA LA PROXIMA",ancho);
	cout<<endl;
	system("pause");
	return;
	
}//cierra else if

	
}//cierra if	
	
}//cierra for

 if(encontrado == false){


lineaDecorativa('-',ancho);
cout<<endl;
centrarTexto("EL CODIGO INGRESADO NO SE ENCUENTRA EN NUESTRA BASE DE DATOS.",ancho);
cout<<endl;
system("pause");
return;	
	
	
}//cierra no encontrado


}//cierra case buscar por codigo	
	
}//cierra switch	
	
	
}//cierra ventaProductos

void submenu2(producto productos[]){
	system("color 5F");
int opcion=0;
const int ancho=80;
string entrada;

do{
system("cls");

lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A LA TIENDA",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;

centrarTexto("1. VENTA DE PRODUCTOS A CLIENTES. ",ancho);
cout<<endl;
centrarTexto("2. COMPRA DE PRODUCTOS A PROVEEDORES. ",ancho);
cout<<endl;
centrarTexto("3. VALOR TOTAL DE LOS PRODUCTOS DE LA TIENDA. ",ancho);
cout<<endl;
centrarTexto("4. PRODUCTO MAS COSTOSO DE LA TIENDA. ",ancho);
cout<<endl;
centrarTexto("5. PRODUCTO MAS ECONOMICO DE LA TIENDA. ",ancho);
cout<<endl;
centrarTexto("6. LISTADO DE PRODUCTOS CON BAJA EXISTENCIA. ",ancho);
cout<<endl;
centrarTexto("7. VOLVER AL MENU PRINCIPAL. ",ancho);
cout<<endl;
lineaDecorativa('-',ancho);
centrarTexto("DIGITE LA OPCION DESEADA--->",ancho);
getline(cin,entrada);

opcion=esNumero(entrada);

switch(opcion){

case 1:{
	
	ventaProductos(productos);
	
	break;
}//cierra case 1 ventaProductos	

case 2:{
	
	compraProductos(productos);
	break;
}//cierra case 2 compraProductos

case 3:{
	
	totalProductos(productos);
	break;
}//cierra case 3 totalProductos

case 4:{
	
	productoCostoso(productos);
	break;
}//cierra case 4 productoCostoso

case 5:{
	
	productoEconomico(productos);
	break;
}//cierra case 5 productoEconomico

case 6:{
	
	bajaExistencia(productos);
	break;
}//cierra case 6 bajaExistencia

case 7 :{
	
	cout<<"VOLVIENDO AL MENU"<<endl;
	system("pause");
	return;
	
	
}//cierra case 7

default :{

system("cls");
cout<<endl<<endl;
cout<<"VALORES INCORRECTOS, INTENTELO NUEVAMENTE"<<endl;
system("pause");
return;	
	
	break;
}//cierra default
	
}//cierra switch

}while(opcion!=7);
		
}//cierra submenu2

//COMIENZA EL SUBMENU2 "      TIENDA        "
//^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^
//llllllllllllllllllllllllllllllllllllllllll


//TERMINAN LOS PROGRAMAS DEL SUBMENU1 "GESTION DE PRODUCTOS"
//llllllllllllllllllllllllllllllllllllllllllllllllllllllll
//VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV

void crearProducto(producto productos[]){
system("color 90");	
system("cls");
const int ancho=80;	
string nombre=" ";
long codigo=0;
double precio=0;
int existencias=0;
string entrada;

lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A CREAR PRODUCTO",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;


cout<<"DIGITE EL NOMBRE "<<endl;
getline(cin,nombre);

nombre=aMinusculas(nombre);

lineaDecorativa('-',ancho);
cout<<endl;

cout<<"DIGITE EL PRECIO "<<endl;
getline(cin,entrada);
lineaDecorativa('-',ancho);
cout<<endl;

precio=esNumero(entrada);

if(precio<=0){
	
cout<<"VALOR INCORRECTO VUELVA A INTENTARLO NUEVAMENTE"<<endl;
system("pause");	
return;	
}//condicion de precio

cout<<"DIGITE EL CODIGO "<<endl;
getline(cin,entrada);
lineaDecorativa('-',ancho);
cout<<endl;

codigo=esNumero(entrada);

if(codigo<=0){
	
cout<<"VALOR INCORRECTO (SOLO NUMEROS) VUELVA A INTENTARLO NUEVAMENTE"<<endl;
system("pause");	
return;	
}//condicion de precio

cout<<endl;

existencias=1;


for(int i=0;i<tam;i++){
	
if(productos[i].codigo==codigo){
	
cout<<"HAY UN PRODUCTO CON SU MISMO CODIGO EN LA BASE DE DATOS"<<endl;
cout<<"POR CONSECUENTE VOLVERAS AL SUBMENU..."<<endl;
lineaDecorativa('-',ancho);
cout<<endl;	
system("pause");
return;

	
}//cierra if	

else if(productos[i].nombre==nombre){
	
cout<<"HAY UN PRODUCTO CON SU MISMO NOMBRE EN LA BASE DE DATOS"<<endl;
cout<<"POR CONSECUENTE VOLVERAS AL SUBMENU..."<<endl;
lineaDecorativa('-',ancho);
cout<<endl;	
system("pause");
return;	
}//cierra if


	
}//cierra for


	
for(int i=0; i<tam;i++){
	
	if(productos[i].codigo ==0){
		
	productos[i].codigo=codigo;
	productos[i].nombre=nombre;
	productos[i].precio=precio;
	productos[i].existencias=existencias;	
	cout<<"PRODUCTO GUARDADO CON EXITO"<<endl;
	lineaDecorativa('-',ancho);
    cout<<endl;
    system("pause");
	return ;
	
	}//cierra if
	
	
	

}//cierra for
	

	
	
}//cierra crearProducto

void modificarProducto(producto productos[]){
	system("color E0");
    system("cls");
    const int ancho=80;	
    long codigo=0;	
    string nombre;
    double precio=0;
    string entrada;

    lineaDecorativa('=',ancho);
    cout<<endl;
    centrarTexto("BIENVENIDO A MODIFICAR PRODUCTO",ancho);
    cout<<endl;
    lineaDecorativa('=',ancho);
    cout<<endl;
	
    cout<<"DIGITE EL CODIGO DEL PRODUCTO A CAMBIAR"<<endl;
      getline(cin, entrada);
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // limpia
  

    lineaDecorativa('-',ancho);
    cout<<endl;	

    codigo = esNumero(entrada);

    if(codigo <= 0){
        cout<<"VALOR INCORRECTO VUELVA A INTENTARLO NUEVAMENTE"<<endl;
        system("pause");	
        return;	
    }

    int pos = -1;

    for(int i=0; i<tam; i++){
        if(productos[i].codigo == codigo){
            pos = i;
            cout<<"NOMBRE ACTUAL DEL PRODUCTO: "<<productos[i].nombre<<endl;
            cout<<"PRECIO ACTUAL DEL PRODUCTO: "<<productos[i].precio<<endl;
            cout<<"POSICION #"<<(i+1)<<endl;
            lineaDecorativa('-',ancho);
            cout<<endl;	
            break;
        }//cierra if
    }//cierra for

    if(pos == -1){
    	system("cls");
        cout<<endl<<endl; 
        cout<<"EL CODIGO NO FUE ENCONTRADO EN LA BASE DE DATOS"<<endl;
        system("pause");
        return;	
    }//cierra if que determina que el codigo no existe

    cout<<endl<<endl;

    cout<<"DIGITE EL NUEVO NOMBRE:"<<endl;

    getline(cin, nombre);
    
    nombre=aMinusculas(nombre);

    lineaDecorativa('-',ancho);
    cout<<endl;

    cout<<"DIGITE EL NUEVO PRECIO:"<<endl;
    cin >> precio;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // LIMPIA EL BUFFER

    lineaDecorativa('-',ancho);
    cout<<endl;

    productos[pos].nombre = nombre;
    productos[pos].precio = precio;

    system("cls");
    cout<<"PRODUCTO MODIFICADO CON EXITO"<<endl;
    system("pause");
}//cierra modificarproducto

void listarProductos(producto productos[]){
system("color 60");	
system("cls");	
const int ancho=80;
	
lineaDecorativa('=',ancho);
cout<<endl;
centrarTexto("BIENVENIDO A PRODUCTOS EXISTENTES",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
cout<<endl;	
	
for(int i=0;i<tam;i++){
	
	if(productos[i].codigo>0){
	
	
	
cout<<"NOMBRE: "<<productos[i].nombre<<endl;
cout<<"CODIGO: "<<productos[i].codigo<<endl;
cout<<"PRECIO: "<<productos[i].precio<<endl;
cout<<"EXISTENCIAS: "<<productos[i].existencias<<endl;
cout<<endl;
lineaDecorativa('-',ancho);
cout<<endl;

}//cierra if
	
}//cierra for	
	
}//cierra listarProductos

void submenu1(producto productos[]){
	system("color 0A");
const int ancho = 80; // ancho de la consola para centrar texto	
int opcion=0;
string entrada;
do{
	
system("cls");	
lineaDecorativa('=',ancho);
centrarTexto("BIENVENIDO A GESTION DE PRODUCTOS.",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
centrarTexto("1. CREAR PRODUCTO. ",ancho);
cout<<endl;
centrarTexto("2. MODIFICAR PRODUCTO. ",ancho);
cout<<endl;
centrarTexto("3. LISTAR TODOS LOS PRODUCTOS EXISTENTES. ",ancho);
cout<<endl;
centrarTexto("4. VOLVER AL MENU PRINCIPAL. ",ancho);
cout<<endl;
lineaDecorativa('-',ancho);
centrarTexto("DIGITE LA OPCION DESEADA--->",ancho);
getline(cin,entrada);

opcion=esNumero(entrada);
switch(opcion){
	
case 1:{
	
	crearProducto(productos);
	
	break;
}//cierra case 1 crearJuego	

case 2:{
	
	modificarProducto(productos);
	
	break;
}//cierra case 2 modificarProducto

case 3:{
	
	listarProductos(productos);
	system("pause");
	break;
}//cierra case 3 listarProductos

case 4:{
	
	cout<<"VOLVIENDO AL MENU"<<endl;
	return;
	
	break;
}//cierre case 4 menu

default :{
	cout<<"DATOS INCORRECTOS VUELVE A INTENTARLO"<<endl;
	return;

}
	
	
}//cierra switch

}while(opcion!=4);
	
}//cierra submenu1


//COMIENZA EL SUBMENU1 "GESTION DE PRODUCTOS"
//^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^
//llllllllllllllllllllllllllllllllllllllllll

//MENU PRINCIPAL
//IIIIIIIIIIIIII
//VVVVVVVVVVVVVV
void menu(producto productos[]){ 
system("color 1F");
int opcion=0;
string entrada;
 const int ancho = 80; // ancho de la consola para centrar texto
do{
   system("cls");
   lineaDecorativa('=', ancho);
   centrarTexto("MASTERPIECE FRUITS", ancho);
   cout << endl;
   lineaDecorativa('=', ancho);
    cout << endl;
    centrarTexto("1. GESTION DE PRODUCTOS. ", ancho); 
		    cout << endl;
    centrarTexto("2. TIENDA. ", ancho); 
		    cout << endl;
        centrarTexto("3. PREGUNTAS FRECUENTES (FAQ)", ancho); 
		    cout << endl;
        centrarTexto("4. SALIR ", ancho); cout << endl;
            cout << endl;
        
		   
        lineaDecorativa('-', ancho);
        centrarTexto("DIGITE LA OPCION DESEADA-->: ", ancho);
        getline(cin,entrada);
        
        opcion=esNumero(entrada);
        
        
        
switch(opcion){
	
case 1:{  submenu1(productos);
	         break;
}//cierra case 1 submenu1	
	
case 2:{ submenu2(productos);
	    	break;
}//cierra case 2 submenu2

case 3:{ submenu3();
	        break;
}//cierra case 3 submenu3

case 4:{ 
cout<<"Hasta la Proxima"<<endl;

	break;
}//cierre case 4 submenu4

default:{
	
	system("cls");
	cout<<"DATOS INCORRECTOS..."<<endl;
	
	
	system("pause");
}
	
}//cierra switch de

}while(opcion!=4);
	
}//menu

//DATOS NECESARIOS ANTES DEL MENU PRINCIPAL
//IIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIIII
//VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV

void cargarDatosIniciales(producto productos[]){
	
productos[0].codigo=1234;
productos[0].existencias=8;
productos[0].nombre="manzana";
productos[0].precio=2000;	
	
productos[1].codigo=2345;
productos[1].existencias=9;
productos[1].nombre="pera";
productos[1].precio=1850;

productos[2].codigo=3456;
productos[2].existencias=20;
productos[2].nombre="naranja";
productos[2].precio=800;

productos[3].codigo=4567;
productos[3].existencias=40;
productos[3].nombre="bandeja de uva";
productos[3].precio=3500;	

productos[4].codigo=8910;
productos[4].existencias=19;
productos[4].nombre="mango";
productos[4].precio=1700;

productos[5].codigo = 8911;
productos[5].existencias = 25;
productos[5].nombre = "galleta";
productos[5].precio = 1800;

productos[6].codigo = 8912;
productos[6].existencias = 30;
productos[6].nombre = "jugo natural";
productos[6].precio = 2500;

productos[7].codigo = 8913;
productos[7].existencias = 22;
productos[7].nombre = "banano";
productos[7].precio = 1200;

productos[8].codigo = 8914;
productos[8].existencias = 18;
productos[8].nombre = "pan tajado";
productos[8].precio = 2200;

productos[9].codigo = 8915;
productos[9].existencias = 15;
productos[9].nombre = "sandia";
productos[9].precio = 3800;

productos[10].codigo = 8916;
productos[10].existencias = 27;
productos[10].nombre = "melon";
productos[10].precio = 2900;

productos[11].codigo = 8917;
productos[11].existencias = 35;
productos[11].nombre = "yogur";
productos[11].precio = 2700;

productos[12].codigo = 8918;
productos[12].existencias = 12;
productos[12].nombre = "fresa";
productos[12].precio = 4500;

productos[13].codigo = 8919;
productos[13].existencias = 28;
productos[13].nombre = "papaya";
productos[13].precio = 2100;

productos[14].codigo = 8920;
productos[14].existencias = 19;
productos[14].nombre = "mandarina";
productos[14].precio = 1400;

productos[15].codigo = 8921;
productos[15].existencias = 24;
productos[15].nombre = "limon";
productos[15].precio = 1000;

productos[16].codigo = 8922;
productos[16].existencias = 16;
productos[16].nombre = "guayaba";
productos[16].precio = 2000;

productos[17].codigo = 8923;
productos[17].existencias = 21;
productos[17].nombre = "bandeja de mora";
productos[17].precio = 2700;

productos[18].codigo = 8924;
productos[18].existencias = 5;
productos[18].nombre = "durazno";
productos[18].precio = 3300;

productos[19].codigo = 8925;
productos[19].existencias = 20;
productos[19].nombre = "kiwi";
productos[19].precio = 3500;


	
}//cierra cargarDatosIniciales

void inicializador(producto productos[]){

for(int i=0;i<tam;i++){
	
productos[i].nombre=" ";
productos[i].precio=0;
productos[i].existencias=0;
productos[i].codigo=0;

}//cierra for
	
	
}//cierra inicializador

bool verificacion(string claveingresada,string clavecorrecta){

if(claveingresada==clavecorrecta){

return true;	
	
}//cierra if

else{
	
	return false;
}
	
	
}//cierra verificacion

string clave(){
const int ancho=80;
string clave1;
char r;


lineaDecorativa('=',ancho);
cout<<endl;	
centrarTexto("ACCESO AL SISTEMA DE GESTION",ancho);
cout<<endl;
lineaDecorativa('=',ancho);
centrarTexto("DIGITE LA CLAVE PARA CONTINUAR ------->",ancho);
cout<<endl;

for(int i=0; i<4; i++){
			teclaSonido(1);
			  r = getch(); // Lee carácter sin mostrarlo
            clave1 += r; // Agrega a la contraseña
            cout<<"*";
			
		}//primer for para leer la contraseña
		

return clave1;
	
}//cierra clave

int main(){
string claveingresada;
string clavecorrecta="1234";	
producto productos[tam];
claveingresada=clave();

if(verificacion(claveingresada,clavecorrecta)){
system("cls");
cout<<"CLAVE CORRECTA..."<<endl;
system("pause");	
	
}//cierra if

else{
system("cls");
cout<<"CLAVE INCORRECTA..."<<endl;
system("pause");
return 0;	
	
}//cierra else


inicializador(productos);
cargarDatosIniciales(productos);
	
menu(productos);
	
	
}//fin